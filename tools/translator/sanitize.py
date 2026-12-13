"""Sanitize Il2CppDumper-dummy-derived C# sources so they compile in Unity.
usage: sanitize.py <dir> [<dir> ...]
 - strip [Token]/[Address]/[FieldOffset]/[Attribute]/[AttributeAttribute] marker lines
 - strip 'using Il2CppDummyDll;'
 - remove compiler-generated nested/top-level types (names containing _003C or starting with <)
"""
import re, sys, os

MARK = re.compile(r'^\s*\[(Token|Address|FieldOffset|Attribute|AttributeAttribute|ParameterAttribute|Il2CppDummyDll\.\w+)\b.*\]\s*$')
TYPE = re.compile(r'^\s*(?:(?:public|private|internal|protected|sealed|static|abstract|partial)\s+)*(?:class|struct|interface|enum)\s+(\S*_003C\S*)')

METH = re.compile(r'^\s*(?:\w+\s+)*[\w<>\[\],.?]+\s+<[^>\s]*>\S*\(')

def remove_blocks(lines):
    out = []; i = 0
    while i < len(lines):
        if TYPE.match(lines[i]) or METH.match(lines[i]):
            # drop preceding attribute lines already stripped; skip to matching brace
            depth = 0; started = False
            while i < len(lines):
                depth += lines[i].count('{') - lines[i].count('}')
                if '{' in lines[i]: started = True
                i += 1
                if started and depth <= 0: break
            continue
        out.append(lines[i]); i += 1
    return out

OPT = re.compile(r'\[Optional\]\s*(?:\[DefaultParameterValue\((?:[^()]|\([^()]*\))*\)\]\s*)?((?:ref |out |params |this )?[\w<>\[\],.?]+(?:<[^>]*>)?\s+\w+)(?=\s*[,)])')
SL = re.compile(r'^\s*\[StructLayout\(.*\)\]\s*$')
DOT = re.compile(r'^(\s*)(?:(?:public|private|protected|internal|static)\s+)*([\w<>\[\],.?]+\s+)((?:\w|_002E|_003C|_003E|_0060)*_002E\w+)\b')

def decode(s):
    return s.replace('_002E', '.').replace('_003C', '<').replace('_003E', '>').replace('_0060', '`')

def fix_lines(lines):
    out = []
    for i, l in enumerate(lines):
        if SL.match(l):
            continue
        if l.strip() == '[Serializable]':
            j = i + 1
            while j < len(lines) and not lines[j].strip(): j += 1
            if j < len(lines) and not re.search(r'\b(class|struct|enum|delegate)\b', lines[j]):
                continue
        l = OPT.sub(lambda m: m.group(1) + ' = default', l)
        m = DOT.match(l)
        if m and '_002E' in m.group(3):
            l = m.group(1) + m.group(2) + decode(m.group(3)) + l[m.end():]
        out.append(l)
    return out

OUTSIG = re.compile(r'^([ \t]*)[^\n=;]*\([^\n;]*\bout\s+[\w<>\[\],.?]+\s+\w+[^\n;]*\)\s*\n[ \t]*\{', re.M)

def post(s):
    for name in set(re.findall(r'\bstruct\s+(\w+)', s)):
        s = re.sub(r'(\b(?:public|private|internal|protected)\s+%s\s*\([^)]*\)\s*\{)(\s*\})' % name,
                   lambda m: m.group(1) + ' this = default(%s); ' % name + m.group(2), s)
    s = re.sub(r'return \((\w+)\)null;', 'return default;', s)
    cnt = [0]
    def obf(m):
        cnt[0] += 1
        return 'obf%d_%d' % (len(m.group(0)) // 5, cnt[0])
    s = re.sub(r'(?:_FFFD)+\w*', obf, s)
    def addout(m):
        sig = m.group(0)
        outs = re.findall(r'\bout\s+[\w<>\[\],.?]+\s+(\w+)', sig.split('\n')[0])
        return sig + ''.join(' %s = default;' % o for o in outs)
    s = OUTSIG.sub(addout, s)
    return s

def process(path):
    with open(path, encoding='utf-8', errors='replace') as f:
        src = f.read()
    lines = [l for l in src.split('\n') if not MARK.match(l) and l.strip() != 'using Il2CppDummyDll;']
    lines = remove_blocks(lines)
    lines = fix_lines(lines)
    new = '\n'.join(lines)
    new = post(new)
    if new != src:
        with open(path, 'w', encoding='utf-8', newline='\n') as f:
            f.write(new)
        return True
    return False

n = 0
for root in sys.argv[1:]:
    for dp, _, fs in os.walk(root):
        for fn in fs:
            if fn.endswith('.cs') and process(os.path.join(dp, fn)):
                n += 1
print('changed', n)




