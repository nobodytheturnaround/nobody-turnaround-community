"""Find lists of object references that contain EMPTY slots next to filled ones (the pattern that caused the
academy bug: ClassroomTestPanel.KuaiJiEnglishTestQuestions[3] = {fileID: 0}).

usage: python scan_null_refs.py [project_assets_dir] [out_md]
Scans *.prefab, *.unity, *.asset YAML files. Reports, per script class + field: list length, null indexes.
Also reports missing-script components (m_Script fileID 0) and references whose guid does not exist in the project.
"""
import os, re, sys, collections, json

ASSETS = sys.argv[1] if len(sys.argv) > 1 else r'd:\Games\Nobody The turn around\work\UnityProject4\ExportedProject\Assets'
OUT = sys.argv[2] if len(sys.argv) > 2 else r'd:\Games\Nobody The turn around\work\out\null_refs_report.md'

# guid -> asset path / script class name
guid2path = {}
script_class = {}
for dp, _, fs in os.walk(ASSETS):
    for f in fs:
        if f.endswith('.meta'):
            p = os.path.join(dp, f)
            try:
                head = open(p, encoding='utf-8', errors='ignore').read(400)
            except OSError:
                continue
            m = re.search(r'guid: ([0-9a-f]{32})', head)
            if m:
                g = m.group(1)
                asset = p[:-5]
                guid2path[g] = asset
                if asset.endswith('.cs'):
                    script_class[g] = os.path.basename(asset)[:-3]

ITEM = re.compile(r'^(\s*)- \{fileID: (-?\d+)(?:, guid: ([0-9a-f]{32}), type: \d)?\}\s*$')
KEY = re.compile(r'^(\s*)(?:- )?(\w+):\s*$')
SCRIPT = re.compile(r'm_Script: \{fileID: (-?\d+)(?:, guid: ([0-9a-f]{32}), type: \d)?\}')
OBJ = re.compile(r'^--- !u!(\d+) &(-?\d+)')
REF = re.compile(r'\{fileID: (-?\d+), guid: ([0-9a-f]{32}), type: \d\}')

mixed = []          # (file, class, field, length, [null indexes])
missing_script = [] # (file, object id)
dangling = collections.Counter()  # guid not in project -> count
dangling_ex = {}
files = 0
for dp, _, fs in os.walk(ASSETS):
    if os.sep + 'Scripts' in dp:
        continue
    for f in fs:
        if not f.endswith(('.prefab', '.unity', '.asset')):
            continue
        p = os.path.join(dp, f)
        try:
            if os.path.getsize(p) > 80 * 1024 * 1024:
                continue
            with open(p, encoding='utf-8', errors='ignore') as fh:
                first = fh.readline()
                if not first.startswith('%YAML'):
                    continue
                lines = fh.read().split('\n')
        except OSError:
            continue
        files += 1
        cls = None
        objid = None
        i = 0
        n = len(lines)
        rel = os.path.relpath(p, ASSETS)
        while i < n:
            l = lines[i]
            mo = OBJ.match(l)
            if mo:
                cls = None
                objid = mo.group(2)
                i += 1
                continue
            ms = SCRIPT.search(l)
            if ms:
                if ms.group(1) == '0' or (ms.group(2) and ms.group(2) not in guid2path):
                    missing_script.append((rel, objid))
                cls = script_class.get(ms.group(2), ms.group(2) or '?')
                i += 1
                continue
            mk = KEY.match(l)
            if mk and i + 1 < n and ITEM.match(lines[i + 1]):
                indent = len(mk.group(1))
                field = mk.group(2)
                j = i + 1
                nulls = []
                total = 0
                while j < n:
                    mi = ITEM.match(lines[j])
                    if not mi:
                        break
                    if mi.group(2) == '0' and not mi.group(3):
                        nulls.append(total)
                    total += 1
                    j += 1
                if nulls and len(nulls) < total:
                    mixed.append((rel, cls or '?', field, total, nulls))
                i = j
                continue
            # dangling guid references (sample, cheap)
            if 'guid:' in l:
                for g in set(re.findall(r'guid: ([0-9a-f]{32})', l)):
                    if g not in guid2path and not g.startswith('0000000000000000') and g != 'f' * 32:
                        dangling[g] += 1
                        dangling_ex.setdefault(g, rel)
            i += 1

os.makedirs(os.path.dirname(OUT), exist_ok=True)
by = collections.defaultdict(list)
for rel, cls, field, total, nulls in mixed:
    by[(cls, field)].append((rel, total, nulls))
with open(OUT, 'w', encoding='utf-8') as o:
    o.write('# Null-slot scan\n\nFiles scanned: %d\n\n' % files)
    o.write('## Lists with some empty slots (%d lists in %d class.field groups)\n\n' % (len(mixed), len(by)))
    for (cls, field), items in sorted(by.items(), key=lambda kv: (-len(kv[1]), kv[0])):
        o.write('### %s.%s  (%d place(s))\n' % (cls, field, len(items)))
        for rel, total, nulls in items[:8]:
            o.write('- `%s`: %d entries, empty at index %s\n' % (rel, total, nulls))
        if len(items) > 8:
            o.write('- ... %d more\n' % (len(items) - 8))
        o.write('\n')
    o.write('## Components with a missing script (%d)\n\n' % len(missing_script))
    cnt = collections.Counter(r for r, _ in missing_script)
    for r, c in cnt.most_common(40):
        o.write('- `%s`: %d\n' % (r, c))
    o.write('\n## References to guids that do not exist in the project (%d distinct)\n\n' % len(dangling))
    for g, c in dangling.most_common(40):
        o.write('- %s x%d e.g. `%s`\n' % (g, c, dangling_ex[g]))
print('files', files, 'mixed lists', len(mixed), 'groups', len(by), 'missing scripts', len(missing_script), 'dangling guids', len(dangling))
