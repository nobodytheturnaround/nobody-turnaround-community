"""apply3: fill empty stub methods with g2cs3-translated bodies.
usage: apply3.py [maxclasses]
base stubs: work/base_stubs (snapshot of CompileProject Assembly-CSharp, taken once)
output:     work/CompileProject/Assets/Scripts/Assembly-CSharp  (+ out/apply3_manifest.json)
exclusions: out/apply3_exclude.json  (list of 'Full.Class.Method' keys that failed to compile)"""
import sys, os, re, json, shutil, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import g2cs3 as g
from g2cs3 import Reject, T

ROOT = g.ROOT
CP = os.path.join(ROOT, 'CompileProject', 'Assets', 'Scripts', 'Assembly-CSharp')
BASE = os.path.join(ROOT, 'base_stubs')
EXC = os.path.join(ROOT, 'out', 'apply3_exclude.json')
MAN = os.path.join(ROOT, 'out', 'apply3_manifest.json')

if not os.path.isdir(BASE):
    shutil.copytree(CP, BASE)

CACHE = os.path.join(ROOT, 'out', 'apply3_cache.json')
cache = json.load(open(CACHE, encoding='utf-8')) if os.path.exists(CACHE) else {}
exclude = set(json.load(open(EXC, encoding='utf-8'))) if os.path.exists(EXC) else set()

# index base stub files: full class name -> (rel path, indent, span_start, span_end)
files = {}
CLS = re.compile(r'^(\t*)(?:\[[^\]]*\] )*(?:public |internal |private |protected )*(?:static |abstract |sealed |partial |unsafe )*(class|struct) (\w+)')
for dp, _, fns in os.walk(BASE):
    for fn in fns:
        if not fn.endswith('.cs'): continue
        rel = os.path.relpath(os.path.join(dp, fn), BASE)
        txt = open(os.path.join(dp, fn), encoding='utf-8-sig').read()
        ns = re.search(r'^namespace ([\w\.]+)', txt, re.M)
        nsp = (ns.group(1) + '.') if ns else ''
        lines = txt.split('\n'); offs = []; o = 0
        for l in lines: offs.append(o); o += len(l) + 1
        stack = []
        for i, l in enumerate(lines):
            m = CLS.match(l)
            if not m: continue
            ind = len(m.group(1))
            while stack and stack[-1][1] >= ind: stack.pop()
            stack.append((m.group(3), ind))
            end = len(txt)
            for j in range(i + 1, len(lines)):
                if lines[j].startswith('\t' * ind + '}') and not lines[j].startswith('\t' * (ind + 1)):
                    end = offs[j]; break
            full = nsp + '.'.join(n for n, _ in stack)
            files.setdefault(full, (rel, ind, offs[i], end))

DECL = re.compile(r'^(\t+)((?:public|private|protected|internal)(?: static| override| virtual| sealed| new| unsafe)*) ([\w\.<>\[\],\? ]+?) (\w+)\(([^)]*)\)\n\1\{\n((?:\1\t(?:return default;|return null;)\n)?)\1\}\n', re.M)

CTOR = re.compile(r'^(\t+)((?:public|private|protected|internal|static)(?: unsafe)*) (\w+)\(([^)]*)\)((?: : (?:base|this)\([^)]*\))?)\n\1\{\n\1\}\n', re.M)


class CM:
    # adapter so a constructor stub looks like a DECL match: (indent, mods, rettype, name, params, tail)
    def __init__(self, m): self.m = m
    def start(self): return self.m.start()
    def end(self): return self.m.end()
    def group(self, i):
        g = self.m.group
        return {1: g(1), 2: g(2), 3: 'void', 4: g(3), 5: g(4), 6: ''}[i]
    ctail = property(lambda self: self.m.group(5))


def relax(text):
    text = addusings(text)
    return relax0(text)


def addusings(text):
    # translated bodies use short names of FrameWork enums (PanelName) and UnityEngine.KeyCode
    need = []
    if re.search(r'\bPanelName\b', text) and not re.search(r'^using FrameWork;', text, re.M) and not re.search(r'^namespace FrameWork\b', text, re.M): need.append('using FrameWork;')
    if re.search(r'(?<![\w\.])KeyCode\b', text) and not re.search(r'^using UnityEngine;', text, re.M) and not re.search(r'^namespace UnityEngine\b', text, re.M): need.append('using UnityEngine;')
    if not need: return text
    bom = text.startswith('\ufeff')
    return ('\ufeff' if bom else '') + '\n'.join(need) + '\n' + (text[1:] if bom else text)


def relax0(text):
    # IL2CPP code reaches into private members of other classes; internal is not serialized by Unity and is visible assembly-wide
    return re.sub(r'^(\t+)private (?!set\b|get\b)', r'\1internal ', text, flags=re.M)


PROP = re.compile(r'^(\t+)((?:public|private|protected|internal)(?: static| override| virtual| sealed| new)*) ([\w\.<>\[\],\? ]+?) (\w+)\n\1\{\n(\1\tget\n\1\t\{\n(?:\1\t\t(?:return default;|return null;)\n)?\1\t\}\n)?(\1\tset\n\1\t\{\n\1\t\}\n)?\1\}\n', re.M)


_LAMB = {}
def _lamb_map():
    if not _LAMB:
        base = os.path.join(ROOT, 'base_stubs'); hexn = set(); plain = set()
        for dp, _, fns in os.walk(base):
            for fn in fns:
                if fn.endswith('.cs'):
                    tx = open(os.path.join(dp, fn), encoding='utf-8-sig', errors='replace').read()
                    hexn.update(re.findall(r'\b(_003C\w+_003Eb__\d+_\d+)\(', tx))
                    plain.update(re.findall(r'\b(_\w+_b__\d+_\d+)\(', tx))
        for h in hexn:
            m = re.match(r'^_003C(\w+)_003Eb__(\d+_\d+)$', h)
            pl = '_%s_b__%s' % (m.group(1), m.group(2))
            if pl not in plain: _LAMB[pl] = h
        _LAMB['_'] = ''
    return _LAMB


def dl_txt(dl, s):
    return '\n'.join(dl)


def _tail_ok(L, k, cind):
    for t in L[k + 1:]:
        if t.strip() != '}': return False
        if t == cind + '}': return True
    return False


_CTC = {}
def _classtext(name):
    if not _CTC:
        for dp, _, fs in os.walk(BASE):
            for fn in fs:
                if not fn.endswith('.cs'): continue
                tx = open(os.path.join(dp, fn), encoding='utf-8-sig').read()
                for m in re.finditer(r'(?:class|struct) (\w+)', tx):
                    _CTC.setdefault(m.group(1), tx[m.end():m.end() + 4000])
    return _CTC.get(name, '')


_ENUMS = set()
def _enums():
    if not _ENUMS:
        for dp, _, fs in os.walk(BASE):
            for fn in fs:
                if fn.endswith('.cs'):
                    for m in re.finditer(r'\benum (\w+)', open(os.path.join(dp, fn), encoding='utf-8-sig').read()): _ENUMS.add(m.group(1))
    return _ENUMS


def fixstatics(dl, s, params=''):
    _txt = s
    _B = r'(?:throw new System\.NullReferenceException\(\)|break|return|continue|return [^;\n]+);'
    _pat = re.compile(r'(?P<ind>\t+)if \(\((?P<L>\w+) == null\) \|\| \(Comma\.Seq\((?P<A>\w+) = (?P=L), (?P=A) == null\)\)\) \{\n\t+(?P<B>' + _B + r')\n\t+\}\n\t+(?P<I>\w+) = \(int\)\((?P=L)\.Count\);\n\t+if \((?P=I) == \(\(int\)(?P=A)\.Length\)\) \{\n\t+(?P=L)\.Add\((?P=I) \+ 1\);\n\t+\}\n\t+(?P=A) = (?P=L);\n\t+(?P<U>\w+) = \(uint\)\((?P=L)\.Count\);\n\t+(?P=L)\.Count = (?P=U) \+ 1;\n\t+if \((?P=A) == null\) \{\n\t+' + _B + r'\n\t+\}\n\t+(?P=A)\[\(\(int\)(?P=U)\)\] = (?P<V>[^;\n]+);\n(?:\t+\w+ = \(int\)\((?P=L)\._version \+ 1\);\n)?')
    _t2 = _pat.sub(lambda m: '%sif (%s == null) { %s }\n%s%s.Add(%s);\n' % (m.group('ind'), m.group('L'), m.group('B'), m.group('ind'), m.group('L'), m.group('V')), _txt)
    _t2 = re.sub(r'System\.Array\.Clear\((\w+), 0, \w+\);(\s+)\1\.Count = 0;', r'\1.Clear();', _t2)
    s = _t2
    for _pk in set(re.findall(r'\b(\w+)\._\d+_\d+_\b', s)):
        dl = [re.sub(r'^(\t+)(?:ulong|long|undefined8) %s = default;$' % re.escape(_pk), lambda m: '%sP8 %s = default;' % (m.group(1), _pk), x) for x in dl]
    for _lm in re.finditer(r'\t(?:System\.Collections\.Generic\.)?List<[^>]+> (\w+) = default;', '\n'.join(dl)):
        s = re.sub(r'\b(\w+) = %s \+ \(\(int\)(\w+)\);' % re.escape(_lm.group(1)), r'\1 = %s[(int)\2];' % _lm.group(1), s)
    s = re.sub(r'UnityEngine\.Screen\.SetResolution\((\w+) & 0xffffffff, (\w+\._4_4_), (Cv\.B\([^;]*?\))\);', r'UnityEngine.Screen.SetResolution((int)(\1 & 0xffffffff), (int)\2, \3 ? UnityEngine.FullScreenMode.FullScreenWindow : UnityEngine.FullScreenMode.Windowed);', s)
    s = re.sub(r'PlayerPrefs\.SetInt\(("[^"]*"), (\w+ & 0xffffffff)\)', r'PlayerPrefs.SetInt(\1, (int)(\2))', s)
    s = re.sub(r'\(\((?:uint|ulong|int|long)\)([\w\.]+) (==|!=) false\)', r'(\1 \2 false)', s)
    s = re.sub(r'\(\((?:uint|ulong|int|long)\)([\w\.]+) (==|!=) false\)', r'(\1 \2 false)', s)
    s = re.sub(r'(?<![\w\)])\(uint\)([\w\.]+) (==|!=) false\b', r'\1 \2 false', s)
    s = re.sub(r'\(uint\)!(Cv\.Z\([^()]*\))', r'(\1 ? 0u : 1u)', s)
    s = re.sub(r'\.dateData\b', '.Ticks', s)
    s = re.sub(r'(\(long\)\(\w+ & 0x3fffffffffffffff\) - )\((\w+ & 0x3fffffffffffffff)\)', r'\1(long)(\2)', s)
    _dts = {}
    for x in dl:
        _m = re.match(r'^\t+([\w\.<>\[\]]+) (\w+) = default;$', x)
        if _m: _dts[_m.group(2)] = _m.group(1)
    for _pm in re.finditer(r'(?:^|,)\s*([A-Z][\w\.]*) (\w+)\s*(?:=[^,]*)?(?=,|$)', params): _dts.setdefault(_pm.group(2), _pm.group(1))
    _NUM = r'(?:-?\d+|0x[0-9a-fA-F]+)'
    def _ecmp(m):
        v, f, op, n = m.group(1), m.group(2), m.group(3), m.group(4)
        ty = _dts.get(v)
        if f is None:
            return ('(int)%s %s %s' % (v, op, n)) if ty and ty.split('.')[-1] in _enums() else m.group(0)
        if not ty: return m.group(0)
        fm = re.search(r'(?:public|private|protected|internal)(?: static| readonly)* ([A-Za-z][\w\.]*) %s\s*(?:;|=|\n\s*\{)' % re.escape(f), _classtext(ty.split('.')[-1]))
        if fm and fm.group(1).split('.')[-1] in _enums(): return '(int)%s.%s %s %s' % (v, f, op, n)
        return m.group(0)
    s = re.sub(r'(?<![\w\.\)])(\w+)(?:\.(\w+))? (<=|>=|==|!=|<|>) (%s)\b' % _NUM, _ecmp, s)
    def _ecmp2(m):
        n, op, v, f = m.group(1), m.group(2), m.group(3), m.group(4)
        r = _ecmp(re.match(r'(\w+)(?:\.(\w+))? (.*)$', '%s%s %s %s' % (v, '.' + f if f else '', op, n)) and type('M', (), {'group': lambda self, i, _g=(None, v, f, op, n): _g[i] if i else m.group(0)})())
        return r if r == m.group(0) else '%s %s %s' % (n, op, r.rsplit(' ', 2)[0])
    s = re.sub(r'(?<![\w\.\)])(%s) (<=|>=|==|!=|<|>) (\w+)(?:\.(\w+))?(?![\w\.\(])' % _NUM, _ecmp2, s)
    for _bp in re.findall(r'\bbool (\w+)\b', params):
        _e = re.escape(_bp)
        s = re.sub(r'\(\((?:u?int|u?long)\)%s\)' % _e, '(%s ? 1 : 0)' % _bp, s)
        s = re.sub(r'(?<![\w\.])%s ([+\-]) (\d+)\b' % _e, r'(%s ? 1 : 0) \1 \2' % _bp, s)
        s = re.sub(r'\(\((?:u?int|u?long)\)(\(%s \? 1 : 0\))\)' % _e, r'\1', s)
    s = re.sub(r'\.UnityEngine\.UI\.I\w+\.get_(\w+)\(\)', r'.\1', s)
    _nd = []
    for x in dl:
        _m = re.match(r'^(\t+)(UnityEngine\.Object|UnityEngine\.Behaviour|Object|Behaviour|object) (\w+) = default;$', x)
        if _m:
            _v = re.escape(_m.group(3))
            if re.search(r'(?<![\w\.])%s\.AddComponent<' % _v, s): x = '%sUnityEngine.GameObject %s = default;' % (_m.group(1), _m.group(3))
            elif _m.group(2).endswith('Behaviour') and re.search(r'(?<![\w\.])%s\.Play\(' % _v, s): x = '%sUnityEngine.Animation %s = default;' % (_m.group(1), _m.group(3))
        _nd.append(x)
    dl = _nd
    dl = [re.sub(r'^(\t+)Action (\w+ = default;)$', r'\1System.Action \2', x) for x in dl]
    dl = [x.replace('Generic.List<Image>', 'Generic.List<UnityEngine.UI.Image>') for x in dl]
    def _dc(m):
        _d = re.search(r'\t([\w\.<>\[\]]+) %s = default;' % re.escape(m.group(1)), '\n'.join(dl))
        _t = _d.group(1) if _d else 'System.Delegate'
        _c = '' if _t in ('object', 'System.Delegate') else '(%s)' % _t
        return '%s = %sSystem.Delegate.Combine((System.Delegate)%s, (System.Delegate)%s);' % (m.group(1), _c, m.group(2), m.group(3))
    s = re.sub(r'(\w+) = System\.Delegate\.Combine\((\w+), (\w+)\);', _dc, s)
    _tm = re.search(r'(?m)^[ \t]*__this = ([A-Z]\w+)\.(\w+);', s)
    if _tm and any(re.match(r'\t+\S+ __this = default;$', x) for x in dl):
        _fm = re.search(r'(?:public|private|protected|internal) static(?: readonly)? ([A-Z][\w\.<>]*) %s\s*(?:;|=|\{|$)' % re.escape(_tm.group(2)), _classtext(_tm.group(1)), re.M)
        if _fm:
            dl = [re.sub(r'^(\t+)\S+ __this = default;$', lambda m: '%s%s __this = default;' % (m.group(1), _fm.group(1)), x) for x in dl]
            s = re.sub(r'(?<![\w\.])this\b(?!\s*=)', '__this', s)
    _cn = 0
    while True:
        _m = re.search(r'Comma\.Seq\((\w+) = \1\.(\w+), \1 == null\)', s)
        if not _m: break
        _v, _f = _m.group(1), _m.group(2)
        _dm = re.search(r'\b([\w\.]+) %s = default;' % re.escape(_v), '\n'.join(dl))
        _ct = _classtext(_dm.group(1).split('.')[-1]) if _dm else ''
        _fm = re.search(r'(?:public|private|protected|internal)(?: static| readonly)* ([A-Z][\w\.]*) %s\s*(?:;|=)' % re.escape(_f), _ct)
        if not _fm: break
        _tt = {_fm.group(1)}
        _cn += 1; _nv = '_cfg%d' % _cn
        dl = dl + ['\t\t%s %s = default;' % (next(iter(_tt)), _nv)]
        _rest = s[_m.end():]
        _cut = re.search(r'(?<![\w\.])%s = ' % re.escape(_v), _rest)
        _seg, _tail = (_rest[:_cut.start()], _rest[_cut.start():]) if _cut else (_rest, '')
        _seg = re.sub(r'(?<![\w\.])%s\b' % re.escape(_v), _nv, _seg)
        s = s[:_m.start()] + 'Comma.Seq(%s = %s.%s, %s == null)' % (_nv, _v, _f, _nv) + _seg + _tail
    for _cv in re.findall(r'\b\w*__c__DisplayClass\d+_\d+ (\w+) = default;', '\n'.join(dl)):
        _m = re.search(r'(?m)^([ \t]*)%s = ([\w\.]+\.Find\(\w+\));[ \t]*$' % re.escape(_cv), s)
        if _m:
            _nv = '_fnd' + _cv
            _rest = s[_m.end():]
            _rest = re.sub(r'(?<![\w\.])%s\b' % re.escape(_cv), _nv, _rest)
            s = s[:_m.start()] + _m.group(1) + 'var ' + _nv + ' = ' + _m.group(2) + ';' + _rest
    _fdc = [0]
    def _fdh(m):
        if m.group(3) == m.group(5): return m.group(0)
        _fdc[0] += 1
        return '%svar _fdh%d = %s;\n%sthis.%s = _fdh%d;' % (m.group(1), _fdc[0], m.group(2), m.group(1), m.group(4), _fdc[0])
    s = re.sub(r'(?m)^([ \t]*)\w+ = (UIFindHelper\.FindDeepChild<([\w\.]+)>\([^;\n]*\));\n[ \t]*this\.(\w+) = \(\(([\w\.]+)\)\w+\);', _fdh, s)
    s = re.sub(r'\.IsDialogShowing\(null\)', '.IsDialogShowing(default)', s)
    s = re.sub(r'\.ShowDialog\(dialog, (\w+)\)', lambda m: '.ShowDialog(dialog, default(DialogShow))' if m.group(1) == 'default' else '.ShowDialog(dialog, (DialogShow)%s)' % m.group(1), s)
    s = s.replace('.ShowDialog((DialogType)(int)dialog, ', '.ShowDialog(dialog, ')
    s = re.sub(r'(\.ShowIndexBrickLight\(\d, )(\w+\.nowState)\)', r'\1(int)\2)', s)
    s = re.sub(r'\[state\]', '[(int)state]', s)
    for _m in re.finditer(r'(Steamworks\.SteamUserStats\.GetAchievement\([^;\n]*?, |Steamworks\.SteamUserStats\.GetStat\([^;\n]*?, |System\.Double\.TryParse\([^;\n]*?, |this\.GetAchievement\([^;\n]*?, )(local_res\d+)\)', s):
        _v = _m.group(2)
        if _m.group(1).startswith('this.GetAchievement'):
            dl = [re.sub(r'\b(?:byte|uint|long|ulong) %s = default;' % _v, 'int %s = default;' % _v, x) for x in dl]
        elif 'GetAchievement' in _m.group(1):
            dl = [re.sub(r'\b(?:byte|int|uint|long|ulong) %s = default;' % _v, 'bool %s = default;' % _v, x) for x in dl]
            if any(('bool %s ' % _v) in x for x in dl):
                s = re.sub(r'(?<![\w\.])%s = 0;' % _v, _v + ' = false;', s)
                s = re.sub(r'(?<![\w\.])%s == 0\b' % _v, '!' + _v, s)
                s = re.sub(r'(?<![\w\.])%s != 0\b' % _v, _v, s)
    s = re.sub(r'((?:Steamworks\.SteamUserStats\.(?:GetAchievement|GetStat)|System\.Double\.TryParse|this\.GetAchievement)\([^;\n]*?, )(local_res\d+)\)', r'\1out \2)', s)
    _lm = _lamb_map()
    if '_b__' in s:
        s = re.sub(r'\b(_\w+_b__\d+_\d+)\b', lambda m: _lm.get(m.group(1), m.group(1)), s)

    """X_TypeInfo.static_fields.F -> X.F, and `v = X_TypeInfo.static_fields;` aliases -> X."""
    s = re.sub(r'\b(\w+)_TypeInfo\.static_fields\.', lambda m: (g.CLASSES.get(m.group(1)) or m.group(1) + '_TypeInfo').replace('/', '.') + '.' if g.CLASSES.get(m.group(1)) else m.group(0), s)
    for _am in set(re.findall(r'^\s*(\w+) = (\w+)_TypeInfo\.static_fields;\s*$', s, re.M)):
        _v, _c = _am
        _cs = g.CLASSES.get(_c)
        if not _cs: continue
        _cs = _cs.replace('/', '.')
        _nonalias = [x for x in re.findall(r'(?<![\w\.])%s\b(?!\.)' % re.escape(_v), s)]
        _asg = len(re.findall(r'^\s*%s = \w+_TypeInfo\.static_fields;' % re.escape(_v), s, re.M))
        if len(_nonalias) == _asg:
            s = re.sub(r'(?m)^\s*%s = \w+_TypeInfo\.static_fields;\s*\n' % re.escape(_v), '', s)
            s = re.sub(r'(?<![\w\.])%s\.' % re.escape(_v), _cs + '.', s)
    s = re.sub(r'\.m_FontData\b(?!\()', '.FontDataRef()', s)
    for _cm in set(re.findall(r'(?m)^\s*(\w+) = \(float\)\([^;\n]*\.r\);\n\s*(\w+) = \(float\)\([^;\n]*\.g\);\n\s*(\w+) = \(float\)\([^;\n]*\.b\);\n\s*(\w+) = \(float\)\([^;\n]*\.a\);', s)):
        s = re.sub(r'\(UnityEngine\.Color\)' + _cm[0] + r'\b', 'new UnityEngine.Color(%s, %s, %s, %s)' % _cm, s)
    s = re.sub(r'(PlayerPrefs\.SetInt\("[^"]*", )([^;\n]*?(?:== false|!= false))\);', r'\1(\2) ? 1 : 0);', s)
    s = re.sub(r'(vSyncCount = )(\([^;\n]*(?:== false|!= false)\));', r'\1\2 ? 1 : 0;', s)
    s = re.sub(r'Screen\.SetResolution\((\w+) & 0xffffffff, (\w+) >> 0x20,', r'Screen.SetResolution((int)(\1 & 0xffffffff), (int)(\2 >> 0x20),', s)
    s = re.sub(r'\.ShowList\(\(\(ulong\)\(\(uint\)(.+?)\)\)\);', r'.ShowList((int)(\1));', s)
    s = re.sub(r'UnityEngine\.MonoBehaviour\.CancelInvoke\(this, (\w+)\)', r'CancelInvoke(\1)', s)
    s = re.sub(r'(?<![\w\.])(\w+)\.SetText\(([^,();]+), 1\);', r'\1.text = \2;', s)
    s = re.sub(r'(?<![\w\.])(\w+)\.SetText\(([^,();]+), 0\);', r'\1.SetTextWithoutNotify(\2);', s)
    for _o,_n in (('m_Width','width'),('m_Height','height'),('m_Mask','value'),('m_Constraint','constraint'),('m_Text','text'),('m_Center','center'),('m_Extents','extents'),('m_Min','min'),('m_Max','max'),('m_Sprite','sprite'),('m_XMin','xMin'),('m_YMin','yMin'),('m_Navigation','navigation'),('m_FirstSelected','firstSelectedGameObject'),('m_Collider','collider'),('m_Mode','mode'),('m_FontSize','fontSize'),('m_FontStyle','fontStyle')):
        s = re.sub(r'\.'+_o+r'\b', '.'+_n, s)
    s = re.sub(r'(?<![\w\.])(\w+(?:\.\w+)*)\.get_(position|localPosition|anchoredPosition|bounds|localScale|eulerAngles|rotation|localRotation|lossyScale|size|center|extents|sizeDelta|rect|mousePosition|anchorMin|anchorMax|pivot|offsetMin|offsetMax|velocity|forward|up|right|color)\((local_\w+)\);', r'\3 = \1.\2;', s)
    s = re.sub(r'(?m)^(\s*)((?:this\.)?\w+(?:\.\w+)*?)\.(center|extents|position|localPosition|localScale|anchoredPosition|sizeDelta|eulerAngles|velocity)\.([xyz]) = (.+);$',
               lambda m: f"{m.group(1)}{m.group(2)}.{m.group(3)} = new {'UnityEngine.Vector2' if m.group(3) in ('anchoredPosition','sizeDelta') else 'UnityEngine.Vector3'}({', '.join(('(' + m.group(5) + ')') if c == m.group(4) else f'{m.group(2)}.{m.group(3)}.{c}' for c in (('x','y') if m.group(3) in ('anchoredPosition','sizeDelta') else ('x','y','z')))});", s)
    s = re.sub(r'\((\(long\)\w+ [!=]= \d+|\w+(?:\.\w+)* (?:<=|>=|<|>|==|!=) \w+(?:\.\w+)*)\) ([-+]) (\w+)', r'((\1) ? 1 : 0) \2 \3', s)
    s = re.sub(r'\(\(int\)\((\w+(?:\.\w+)* (?:<=|>=|<|>|==|!=) \w+(?:\.\w+)*)\)\)', r'((\1) ? 1 : 0)', s)
    s = re.sub(r'(\.(?:CrossFade|CrossFadeInFixedTime|Play|PlayInFixedTime)\([^;\n]*?), 0xffffffff\b', r'\1, -1', s)
    s = re.sub(r'\.GetSharedMaterialArray\(\)', '.sharedMaterials', s)
    s = re.sub(r'\.GetMaterialArray\(\)', '.materials', s)
    for _kv in set(re.findall(r'\b(this\.\w+)\.key\b', s)):
        s = re.sub(re.escape(_kv) + r'\.key\b', _kv + '.Key', s)
        s = re.sub(re.escape(_kv) + r'\.value\b', _kv + '.Value', s)
    def _boolfld(m):
        t = _FT().get(m.group(2))
        if (t and t == {'bool'}) or m.group(2) in ('raycastTarget','enabled','interactable','isKinematic','useGravity','loop','isTrigger','allowSceneActivation'): return f"{m.group(1)}.{m.group(2)} = {'true' if m.group(3) == '1' else 'false'};"
        return m.group(0)
    s = re.sub(r'(\b[\w\.]+)\.(\w+) = ([01]);', _boolfld, s)
    s = re.sub(r'new UnityEngine\.GameObject\(("[^"\n]*"), 0\)', r'new UnityEngine.GameObject(\1)', s)
    s = re.sub(r'(System\.IO\.Path\.Combine\([^;\n]*?), 0\)', r'\1)', s)
    s = re.sub(r'(SceneManager\.LoadScene\("[^"\n]*"), null\)', r'\1)', s)
    s = re.sub(r'\.GetMaterial\(\)', '.material', s)
    s = re.sub(r'(?m)^(\s*)(\(\([\w\.]+\)\w+\)|[\w\.]+)\.SetMaterial\((\w+)\);', r'\1\2.material = \3;', s)
    s = re.sub(r'(?m)^(\s*)(\(\([\w\.]+\)\w+\)|[\w\.]+)\.SetMaterialArray\((\w+)\);', r'\1\2.materials = \3;', s)
    s = re.sub(r'UnityEngine\.Bounds\.Contains\((\w+), (\w+)\)', r'\1.Contains(\2)', s)
    s = re.sub(r'\(\((?:u?int|u?long)\)(bVar\d+)\)', lambda m: m.group(0) if re.search(r'\bbyte %s\b' % m.group(1), dl_txt(dl, s)) else '(%s ? 1 : 0)' % m.group(1), s)
    s = re.sub(r'\(\((?:u?int|u?long)\)(\w+)\)', lambda m: '(%s ? 1 : 0)' % m.group(1) if re.search(r'\bbool %s\b' % m.group(1), dl_txt(dl, s)) else m.group(0), s)
    s = re.sub(r'\b(bVar\d+) ([+\-^]) (\d+)\b', lambda m: m.group(0) if re.search(r'\bbyte %s\b' % m.group(1), dl_txt(dl, s)) else '(%s ? 1 : 0) %s %s' % (m.group(1), m.group(2), m.group(3)), s)
    s = re.sub(r'(__sm\.\w+ = )\((\w+) \? 1 : 0\)(?=[;,])', r'\1Cv.B(\2)', s)
    # float sign flip via XOR with the 0x80000000 mask constant (shown as -0f): ((uint)A) ^ -0f / ((uint)A - B) ^ -0f -> negation
    s = re.sub(r'\(\(uint\)(\w+(?:\.\w+)*)\) \^ -0f', r'(-\1)', s)
    s = re.sub(r'\(\(uint\)(\w+(?:\.\w+)*)( [-+*/] [\w\.]+)\) \^ -0f', r'(-(\1\2))', s)
    s = re.sub(r'>> \(([^()]*&[^()]*)\)', r'>> (int)(\1)', s)
    s = re.sub(r'(?m)^(\s*)(\(\([\w\.]+\)\w+\))\.SetText\(([^,();]+), 1\);', r'\1\2.text = \3;', s)
    s = re.sub(r'(?m)^(\s*)(\(\([\w\.]+\)\w+\))\.SetText\(([^,();]+), 0\);', r'\1\2.SetTextWithoutNotify(\3);', s)
    s = re.sub(r'(?<![\w\.])List<Image>', 'List<UnityEngine.UI.Image>', s)
    s = re.sub(r'(?m)^(\t+)Action (\w+) = default;', r'\1System.Action \2 = default;', s)
    s = re.sub(r'(?m)^[ \t]*(?!return\b|break\b|continue\b|throw\b|goto\b)(?:\(\([\w\.]+\)\w+\)|[\w\.]+)(?:\.\w+)?(?: [!=]= null)?;[ \t]*\n', '', s)
    s = re.sub(r'UnityEngine\.SystemInfo\.GetProcessorCount\(\)', 'UnityEngine.SystemInfo.processorCount', s)
    s = re.sub(r'UnityEngine\.SystemInfo\.GetDeviceType\(\)', 'UnityEngine.SystemInfo.deviceType', s)
    s = re.sub(r'(?m)^(\s*)UnityEngine\.AudioSource\.SetPitch\((\w+), ([^;]+)\);', r'\1\2.pitch = \3;', s)
    s = re.sub(r'(?m)^(\s*)UnityEngine\.Screen\.RequestOrientation\(([^;]+)\);', r'\1UnityEngine.Screen.orientation = \2;', s)
    s = re.sub(r'\(UnityEngine\.Color\)(\d+|this\._lack|color)\b', r'(Mahjong.Color)\1', s)
    # explicit interface calls on a variable: v.UnityEngine.UI.IClippable.get_gameObject() -> v.gameObject
    s = re.sub(r'(?<![\w\.])([a-z_]\w*)\.(?:[A-Z]\w*\.)+I[A-Z]\w*\.get_(\w+)\(\)', r'\1.\2', s)
    s = re.sub(r'(?<![\w\.])([a-z_]\w*)\.(?:[A-Z]\w*\.)+I[A-Z]\w*\.(\w+)\(', r'\1.\2(', s)
    asg = re.findall(r'^\s*(\w+) = (\w+)_TypeInfo\.static_fields;\s*$', s, re.M)
    byv = {}
    for v, c in asg: byv.setdefault(v, set()).add(c)
    for v, cs_ in byv.items():
        if len(cs_) != 1: continue
        c = next(iter(cs_)); full = g.CLASSES.get(c)
        if not full: continue
        if len(re.findall(r'^\s*%s = ' % re.escape(v), s, re.M)) != len(asg_for(asg, v)): continue
        s = re.sub(r'^\s*%s = %s_TypeInfo\.static_fields;\s*\n?' % (re.escape(v), re.escape(c)), '', s, flags=re.M)
        s = re.sub(r'\b%s\.' % re.escape(v), full.replace('/', '.') + '.', s)
        dl = [d for d in dl if not re.search(r'\b%s = default;' % re.escape(v), d)]
    return dl, s


def asg_for(asg, v): return [1 for a, _ in asg if a == v]


_FTC = {}
def _FT():
    if not _FTC:
        import collections as _c
        af = json.load(open(os.path.join(os.path.dirname(MAN), 'all_fields.json'), encoding='utf-8'))
        for cl, v in af.items():
            for off, nm in (v.get('f') or {}).items():
                _FTC.setdefault(nm, set()).add((v.get('t') or {}).get(off))
    return _FTC


def fixgen(dl, s, ctext):
    """GetComponent<A> and GetComponent<B> share one body (ICF), so Ghidra may name the wrong one: retype from the field the local is stored in."""
    for _i, _d in enumerate(dl):
        _m = re.match(r'^\s*(System\.Action|FrameWork\.TimerCallback|UnityEngine\.Events\.UnityAction) (\w+) = default;$', _d)
        if not _m: continue
        _loc = _m.group(2)
        _rr = re.findall(r'^\s*%s = this\.(\w+);\s*$' % re.escape(_loc), s, re.M)
        if not _rr or len(_rr) != len(re.findall(r'^\s*%s = .+;\s*$' % re.escape(_loc), s, re.M)): continue
        _ts = set()
        for _f in set(_rr):
            _ft = re.search(r'(?:public|private|protected|internal)(?: static| readonly)* ([\w\.]+) %s\s*(?:;|=)' % re.escape(_f), ctext)
            _ts.add(_ft.group(1) if _ft else None)
        if len(_ts) == 1 and None not in _ts:
            _nt = _ts.pop()
            if _nt not in ('Action', 'System.Action') or _m.group(1) != 'System.Action':
                if _nt == 'Action': _nt = 'System.Action'
                dl = list(dl); dl[_i] = dl[_i].replace(_m.group(1) + ' ', _nt + ' ', 1)
    if '.GetComponent<' not in s: return dl, s
    for fm in re.finditer(r'^\s*this\.(\w+) = (\w+);', s, re.M):
        fld, loc = fm.group(1), fm.group(2)
        ft = re.search(r'(?:public|private|protected|internal)(?: static| readonly)* ([\w\.]+) %s\s*(?:;|=)' % re.escape(fld), ctext)
        if not ft: continue
        ft = ft.group(1)
        di = [i for i, d in enumerate(dl) if re.match(r'^\s*([\w\.]+) %s = default;$' % re.escape(loc), d)]
        if len(di) != 1: continue
        lt = re.match(r'^\s*([\w\.]+) ', dl[di[0]]).group(1)
        if lt == ft or not lt.startswith('UnityEngine.') or ft in ('object', 'string', 'int', 'float', 'bool') or '<' in ft: continue
        rhs = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(loc), s, re.M)
        if not rhs or not all(re.search(r'\.GetComponent<%s>\(\)$' % re.escape(lt), r) for r in rhs): continue
        s = re.sub(r'^(\s*%s = .*\.GetComponent<)%s(>\(\);)' % (re.escape(loc), re.escape(lt)), lambda m: m.group(1) + ft + m.group(2), s, flags=re.M)
        dl = list(dl); dl[di[0]] = dl[di[0]].replace(lt + ' ', ft + ' ', 1)
    return dl, s


def fixobf(s, ctext):
    if 'this.___' not in s: return s
    def rep(m):
        n = len(m.group(1)); call = m.group(2)
        if call:
            c = set(re.findall(r'\b(?:private |public |internal |protected )(?:static )?[\w<>\[\],\.]+ (obf%d_\d+)\(' % n, ctext))
        else:
            c = set(re.findall(r'\b(?:private |public |internal |protected )(?:static |readonly )*[\w<>\[\],\.]+ ((?:m_)?obf%d_\d+)\s*(?:;|=)' % n, ctext))
        return 'this.' + list(c)[0] + (call or '') if len(c) == 1 else m.group(0)
    return re.sub(r'this\.(_{3,})(\()?', rep, s)


def fixdeleg(dl, s, ctext):
    out = []
    for d in dl:
        m = re.match(r'^(\t+)(\S+) (\w+) = default;$', d)
        if m and (m.group(2) in ('System.Xml.Serialization.XmlSerializationWriteCallback', 'FrameWork.TimerCallback') or g.is_delegate_type(m.group(2))):
            a = re.search(r'^\s*%s = this\.(\w+);' % re.escape(m.group(3)), s, re.M)
            if a:
                f = re.search(r'(?:public|private|protected|internal)(?: static| readonly)*(?: event)? ([\w\.<>,\[\]]+(?:, ?[\w\.<>\[\]]+)*>?) %s\s*(?:;|\n|=)' % re.escape(a.group(1)), ctext)
                if f: d = f'{m.group(1)}{f.group(1)} {m.group(3)} = default;'
            else:
                a2 = re.search(r'^\s*%s = \w+\.(\w+);' % re.escape(m.group(3)), s, re.M)
                if a2:
                    ty = _FT().get(a2.group(1))
                    if ty and len(ty) == 1 and None not in ty:
                        d = f'{m.group(1)}{list(ty)[0]} {m.group(3)} = default;'
        m2 = re.match(r'^(\t+)([\w\.]+) (\w+) = default;$', d)
        if m2 and re.fullmatch(r'[A-Z][\w\.]*', m2.group(2)):
            rr = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(m2.group(3)), s, re.M)
            fl = [re.fullmatch(r'this\.(\w+)', r.strip()) for r in rr]
            if rr and all(fl) and len(set(x.group(1) for x in fl)) == 1:
                ft = re.search(r'(?:public|private|protected|internal)(?: static| readonly)* ([A-Z][\w\.]*) %s\s*(?:;|=)' % re.escape(fl[0].group(1)), ctext)
                if ft and ft.group(1) != m2.group(2): d = f'{m2.group(1)}{ft.group(1)} {m2.group(3)} = default;'
        out.append(d)
    return out


def split_params(txt):
    parts = []; depth = 0; cur = ''
    for ch in txt:
        if ch in '<([': depth += 1
        if ch in '>)]': depth -= 1
        if ch == ',' and depth == 0: parts.append(cur); cur = ''
        else: cur += ch
    if cur.strip(): parts.append(cur)
    return [x.split('=')[0].strip().split(' ')[-1] for x in parts if x.strip()]


def translate_full(head, body, icalls, stub_params, ret):
    s, cx = g.translate(head, body, icalls)
    if ret == 'bool':
        s = re.sub(r'(?m)^(\s*)return ([a-z]\w*);', r'\1return Cv.B(\2);', s)
    # C parameter names
    src = g.sanitize(re.sub(r'/\* WARNING[^*]*\*/', '', body.replace('\r', '')))
    tree = g.PARSER.parse(src.encode('utf-8'))
    fn = next(c for c in tree.root_node.children if c.type == 'function_definition')
    d = fn.child_by_field_name('declarator')
    while d.type == 'pointer_declarator': d = d.child_by_field_name('declarator')
    plist = d.child_by_field_name('parameters')
    pnames = []
    for p in plist.named_children:
        dd = p.child_by_field_name('declarator')
        while dd is not None and dd.type in ('pointer_declarator', 'array_declarator'): dd = dd.child_by_field_name('declarator')
        if dd is not None: pnames.append(T(dd))
    pnames = [x for x in pnames if x not in ('__this', 'method')]
    if pnames != stub_params:
        if os.environ.get('PNLOG'): open(os.environ['PNLOG'], 'a', encoding='utf-8').write(f'{pnames} || {stub_params}\n')
        raise Reject('pnames')
    decls = []
    for n in sorted(cx.used):
        if n in pnames or n == 'this': continue
        if n.endswith('_TypeInfo'): continue
        t = cx.locals.get(n)
        if t is None: raise Reject('undeclared:' + n)
        cs = 'bool' if n in cx.boolvars else ('object' if n in cx.gen_local else (cx.override.get(n) or g.ctype_to_cs(t)))
        if not cs and t.replace('*', '').strip().endswith('_StaticFields'): cs = 'object'
        if not cs and t.strip() in ('undefined4', 'undefined8', 'undefined2', 'undefined1', 'undefined'):
            if re.search(r'\b%s\._[0-9]+_[0-9]+_' % re.escape(n), s): raise Reject('packedstruct')
            _rhs = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            _isstr = lambda r: r.startswith('"') or r.startswith(('string.', 'System.String.')) or r.endswith('.ToString()') or r.startswith('(string)') or re.search(r'\.(?:name|text|tag|Name|fullName|persistentDataPath|dataPath)$', r) is not None or re.search(r'\.(?:Substring|Replace|Trim|TrimEnd|TrimStart|ToUpper|ToLower|Format|Join|Concat|ToString|GetString|PadLeft|PadRight)\(.*\)$', r) is not None
            _isbox = lambda r: re.match(r'^\(\(object\)(?:\((?:int|uint|long|float)\))?\((.*)\)\)$', r) is not None
            if _rhs and any(_isstr(r) for r in _rhs) and all(_isstr(r) or _isbox(r) for r in _rhs) and any(_isbox(r) for r in _rhs):
                s = re.sub(r'^(\s*%s = )\(\(object\)(?:\((?:int|uint|long|float)\))?\((.*)\)\);' % re.escape(n), r'\1((\2)).ToString();', s, flags=re.M)
                _rhs = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            if _rhs and all(_isstr(r) for r in _rhs): cs = 'string'
            elif _rhs and all(r.startswith('(float)') or re.fullmatch(r'-?[\d\.]+f', r) for r in _rhs): cs = 'float'
            elif _rhs and all(r.startswith('(int)') for r in _rhs): cs = 'int'
            elif _rhs and all(_isbox(r) for r in _rhs): cs = 'object'
            elif _rhs and all(r.startswith('new ') or r == 'null' for r in _rhs): cs = 'object'
            else: cs = {'undefined8': 'ulong', 'undefined4': 'uint', 'undefined2': 'ushort'}.get(t.strip(), 'byte')
        if cs and (cs.startswith('UnityEngine.Events.') or cs in ('System.Action', 'FrameWork.TimerCallback') or cs == 'long'):
            _rr = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            if _rr and all(r.startswith('new System.Collections.Generic.List<') for r in _rr) and len(set(re.match(r'new (System\.Collections\.Generic\.List<[^>]*>)', r).group(1) for r in _rr)) == 1:
                cs = re.match(r'new (System\.Collections\.Generic\.List<[^>]*>)', _rr[0]).group(1)
            elif _rr and all(r.startswith(('System.String.Concat(', 'System.String.Format(', '"')) for r in _rr): cs = 'string'
            elif _rr and cs != 'long' and any(r.startswith(('System.String.', '"', 'new System.Collections.', 'new object[')) for r in _rr) and any(r.startswith('new ') for r in _rr): cs = 'object'
            if cs == 'object' and _rr:
                def _kind(r):
                    m_ = re.match(r'^new (System\.Collections\.Generic\.List<[^>]*>)\(', r)
                    if m_: return m_.group(1)
                    if r.startswith(('System.String.', '"')): return 'string'
                    m_ = re.match(r'^new ([\w\.]+(?:<[^>]*>)?)\(', r)
                    return m_.group(1) if m_ else None
                _ks = [_kind(r) for r in _rr]
                if all(_ks) and len(set(_ks)) > 1 and len(set(_ks)) <= 4:
                    _lines = s.split('\n'); _cur = None; _idx = {}; _o2 = []
                    for _ln in _lines:
                        _am = re.match(r'^(\s*)%s = (.+);\s*$' % re.escape(n), _ln)
                        if _am:
                            _k = _kind(_am.group(2))
                            if _k != _cur:
                                _cur = _k; _idx.setdefault(_k, len(_idx))
                        if _cur is not None:
                            _nn = '%s_%d' % (n, _idx[_cur])
                            _ln = re.sub(r'(?<![\w\.])%s\b(?!\w)' % re.escape(n), _nn, _ln)
                        _o2.append(_ln)
                    s = '\n'.join(_o2)
                    for _k, _i2 in _idx.items(): decls.append(f'\t\t{_k} {n}_{_i2} = default;')
                    continue
            elif _rr and cs == 'long' and all(re.match(r'^new ([\w\.]+)\(', r) for r in _rr) and len(set(re.match(r'^new ([\w\.]+)\(', r).group(1) for r in _rr)) == 1:
                cs = re.match(r'^new ([\w\.]+)\(', _rr[0]).group(1)
        if cs and re.fullmatch(r'[A-Z]\w+', cs) and cs not in ('String', 'Object'):
            _rr = re.findall(r'^\s*%s = this\.(\w+);\s*$' % re.escape(n), s, re.M)
            if _rr and len(_rr) == len(re.findall(r'^\s*%s = ' % re.escape(n), s, re.M)):
                _ty = set()
                for _f in _rr: _ty |= _FT().get(_f, {None})
                if len(_ty) == 1 and None not in _ty:
                    _t = next(iter(_ty))
                    if re.fullmatch(r'[A-Z]\w+', _t or '') and _t != cs and _t not in ('Color', 'Vector2', 'Vector3', 'Quaternion', 'Rect'): cs = _t
        if cs and cs.endswith('[]'):
            _rr = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            _lts = set(g.ctype_to_cs(cx.locals.get(r.strip(), '')) or '' for r in _rr if re.fullmatch(r'\w+', r.strip()))
            if _rr and all(re.fullmatch(r'\w+', r.strip()) for r in _rr) and len(_lts) == 1 and next(iter(_lts)).startswith('System.Collections.Generic.List<'):
                cs = next(iter(_lts))
        if cs in ('ulong', 'uint'):
            _rr = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            if _rr and all(r.startswith(('string.Concat(', 'string.Format(', '"', 'System.String.')) or re.search(r'\.(?:LocalPath|Value|text|name|ToString\(\)|Substring\(.*\))$', r) for r in _rr):
                cs = 'string'
        if cs == 'long':
            _r2 = re.findall(r'(?<![\w\.])%s = \(long\)\(([\w\.]+(?:\([^()]*\))?)\)' % re.escape(n), s)
            _all = re.findall(r'(?<![\w\.])%s = ' % re.escape(n), s)
            if _r2 and len(_r2) == len(_all) and (all(re.search(r'\.(?:text|name)$', r) for r in _r2) or all(r.endswith('.Pop()') for r in _r2)):
                _ns = 'string' if _r2[0].endswith(('.text', '.name')) else 'UnityEngine.GameObject'
                cs = _ns
                s = re.sub(r'(?<![\w\.])(%s = )\(long\)\(([\w\.]+(?:\([^()]*\))?)\)' % re.escape(n), r'\1\2', s)
                s = re.sub(r'(?<![\w\.])%s == 0\b' % re.escape(n), n + ' == null', s)
                s = re.sub(r'(?<![\w\.])%s != 0\b' % re.escape(n), n + ' != null', s)
        if cs == 'long':
            _rr = re.findall(r'^.*?(?<![\w\.])%s = \(long\)\((.*)\)\)?;?\s*$' % re.escape(n), s, re.M)
            if _rr and all(re.search(r'\.(?:text|name|ToString\(\)|Trim\(\)|Substring\(.*\)|Replace\(.*\))\)?$', r) for r in _rr):
                cs = 'string'
                s = re.sub(r'(?<![\w\.])(%s = )\(long\)\(([^;]*?)\)(\)?[;,])' % re.escape(n), r'\1\2\3', s)
                s = re.sub(r'(?<![\w\.])%s == 0\b' % re.escape(n), n + ' == null', s)
                s = re.sub(r'(?<![\w\.])%s != 0\b' % re.escape(n), n + ' != null', s)
        if cs in ('byte', 'sbyte'):
            _rb = re.findall(r'^\s*%s = (.+);\s*$' % re.escape(n), s, re.M)
            if _rb and all(re.match(r'^(?:UnityEngine\.Input\.(?:GetKey|GetKeyDown|GetKeyUp|GetMouseButton|GetMouseButtonDown|GetMouseButtonUp|GetButton|GetButtonDown)\(.*\)|System\.IO\.(?:File|Directory)\.Exists\(.*\)|\(.* (?:!=|==|<|>|<=|>=) .*\)|true|false)$', r) for r in _rb): cs = 'bool'
        if not cs:
            if os.environ.get('LTLOG'): open(os.environ['LTLOG'],'a').write(t+'\n')
            raise Reject('localtype:' + t[:20])
        decls.append(f'\t\t{cs} {n} = default;')
    # label directly followed by a return: inline the return at each goto (avoids goto-into-sibling-block, CS0159)
    for _m in list(re.finditer(r'^[ \t]*(LAB_\w+): ;\n[ \t]*(return[^;\n]*;)[ \t]*$', s, re.M)):
        _lab, _ret = _m.group(1), _m.group(2)
        if len(re.findall(r'\b%s\b' % _lab, s)) > 1 and ('(' not in _ret or len(_ret) < 80):
            s = re.sub(r'goto %s;' % _lab, lambda _x: _ret, s)
    # label + a few simple statements + return, label inside a nested block (not reachable by goto in C#): inline the run
    for _m in list(re.finditer(r'^([ \t]*)(LAB_\w+): ;\n((?:\1[^\n{}]*;\n){0,5}?\1return[^;\n]*;)[ \t]*$', s, re.M)):
        _lab, _run = _m.group(2), _m.group(3)
        if 'LAB_' in _run or 'goto' in _run: continue
        _run = re.sub(r'\n[ \t]+', ' ', _run.strip())
        if len(re.findall(r'\b%s\b' % _lab, s)) > 1 and len(_run) < 300:
            s = re.sub(r'goto %s;' % _lab, lambda _x: '{ ' + _run + ' }', s)
    # label ending a non-last branch of an if/else-if chain, goto from a later branch of the same chain: inline the label's tail
    _L = s.split('\n')
    _i = 0
    while _i < len(_L):
        _mm = re.match(r'^([ \t]*)(LAB_\w+): ;$', _L[_i])
        if _mm:
            _ind, _lab = _mm.group(1), _mm.group(2)
            _cind = _ind[:-1]
            _run = []; _j = _i + 1; _dep = 0
            while _j < len(_L) and _j - _i <= 40 and _L[_j].startswith(_ind):
                _t = _L[_j]
                if re.match(r'\s*LAB_\w+: ;', _t) or ('goto %s;' % _lab) in _t: _run = []; break
                _dep += _t.count('{') - _t.count('}')
                _run.append(_t.strip() if _dep == 0 and False else _t); _j += 1
            if not _run or _dep != 0 or _j >= len(_L) or not _L[_j].startswith(_cind + '} else'): _j = len(_L); _run = []
            _runj = '\n'.join(_run) if _run else ''
            if _run and _j < len(_L) and _L[_j].startswith(_cind + '} else') and len(_run) <= 40:
                _gs = [k for k in range(_j + 1, len(_L)) if _L[k].strip() == 'goto %s;' % _lab]
                if len(_gs) == len([1 for x in _L if re.search(r'\b%s\b' % _lab, x)]) - 1 and _gs:
                    _ok = True
                    for _k in _gs:
                        if not _tail_ok(_L, _k, _cind) or any((not x.startswith(_ind)) and not re.match(r'^%s(\} else( \{)?|\} else$|if \(.*\) \{|\{)$' % re.escape(_cind), x) and x.startswith(_cind) and not x.startswith(_ind) for x in _L[_j + 1:_k]):
                            _ok = False; break
                    if _ok:
                        for _k in _gs: _L[_k] = _L[_k].replace('goto %s;' % _lab, '{\n' + _runj + '\n' + _ind + '}')
        _i += 1
    s = '\n'.join(_L)
    if ret == 'bool':
        for _rv in set(re.findall(r'(?m)^\s*return Cv\.B\((\w+)\);', s)):
            if any(re.match(r'\s*byte ' + _rv + r'\b', d) for d in decls):
                s = re.sub(r'(?m)^(\s*)' + _rv + r' = (.+);$', lambda m: m.group(1) + _rv + ' = Cv.By(' + m.group(2) + ');' if 'Cv.By(' not in m.group(2) else m.group(0), s)
    return decls, s


def main():
    mx = int(sys.argv[1]) if len(sys.argv) > 1 else 10**9
    manifest = {}
    old_manifest = json.load(open(MAN, encoding='utf-8')) if os.path.exists(MAN) else {}
    stats = collections.Counter(); why = collections.Counter()
    classes = sorted(f[:-2] for f in os.listdir(g.SRC) if f.endswith('.c') and not f.endswith('.async.c'))[:mx]
    SEEN = set()
    byrel = collections.defaultdict(list)   # rel -> [(cls_full, meth, head, body, icalls)]
    for c in classes:
        chunks, ic = g.method_chunks(c)
        for h, b in chunks:
            if ('MoveNext' in h and '>d__' not in h and not re.search(r'>b__\d+(?:_\d+)?>d\$\$', h)) or '$$' not in h: continue
            cls_full, rest = h.split('$$', 1)
            meth = rest.split(' @')[0]
            if '.<' in cls_full:
                _hd, _in = cls_full.split('.<', 1); cls_full = _hd + ('<' + _in).replace('<', '_').replace('>', '_').replace('.', '_')
                meth = meth.replace('<', '_').replace('>', '_')
            if meth.startswith('<') and '>b__' in meth: meth = meth.replace('<', '_').replace('>', '_')
            stats['total'] += 1
            ent = files.get(cls_full)
            if not ent:
                stats['nofile'] += 1
                if os.environ.get('NFLOG'): open(os.environ['NFLOG'],'a',encoding='utf-8').write(cls_full+'\n')
                continue
            byrel[ent[0]].append((cls_full, meth, h, b, ic))
    for rel, items in byrel.items():
        text = open(os.path.join(BASE, rel), encoding='utf-8-sig').read()
        alld = [m for m in DECL.finditer(text)]
        edits = []
        for cls_full, meth, h, b, ic in items:
            _, cind, cs0, cs1 = files[cls_full]
            key = cls_full + '.' + meth
            if key in exclude: why['excluded'] += 1; continue
            if meth == '.ctor':
                _sn = cls_full.split('.')[-1].split('_')[-1] if False else cls_full.split('.')[-1]
                ms = [CM(m) for m in CTOR.finditer(text) if m.group(3) == _sn and cs0 <= m.start() < cs1 and len(m.group(1)) == cind + 1]
            else:
                ms = [m for m in alld if m.group(4) == meth and cs0 <= m.start() < cs1 and len(m.group(1)) == cind + 1]
            if not ms and meth == '.cctor':
                ck = key + '|'
                try:
                    if ck in cache:
                        v = cache[ck]
                        if v is None: why['cached-reject'] += 1; continue
                        dl, s = v
                    else:
                        dl, s = translate_full(h, b, ic, [], 'void')
                        if '\ufffd' in s: raise Reject('badchar')
                        cache[ck] = [dl, s]
                except Reject as r:
                    cache[ck] = None; why['cctor-' + str(r)[:10]] += 1; continue
                except Exception as ex:
                    cache[ck] = None; why['EXC ' + type(ex).__name__] += 1; continue
                tn = cls_full.split('.')[-1]
                sv = set(re.findall(r'^\s*(\w+) = ' + re.escape(tn) + r'_TypeInfo\.static_fields;\s*$', s, re.M))
                if sv:
                    s = re.sub(r'^\s*(\w+) = ' + re.escape(tn) + r'_TypeInfo\.static_fields;\s*\n?', '', s, flags=re.M)
                    for v_ in sv:
                        s = re.sub(r'\b' + v_ + r'\.', tn + '.', s); dl = [d for d in dl if not re.search(r'\b' + v_ + r' = default;', d)]
                if '_TypeInfo' in s or 'static_fields' in s: why['cctor-ti'] += 1; continue
                _p = text.rfind('\n', 0, cs1) + 1
                if text[_p:cs1].strip(): _p = cs1
                ind = '\t' * cind
                body = '\n'.join(dl + s.split('\n'))
                new = f"{ind}\tstatic {tn}()\n{ind}\t{{\n{ind}\t\t// AUTOGEN {key}\n{body}\n{ind}\t\t// END-AUTOGEN\n{ind}\t}}\n"
                edits.append((_p, _p, new, key)); stats['ok'] += 1
                continue
            if not ms:
                why['nostub'] += 1
                if os.environ.get('NSLOG'): open(os.environ['NSLOG'],'a',encoding='utf-8').write(key+'\n')
                continue
            if len(ms) > 1:
                try:
                    _pc = g.sig_param_count(b)
                    if _pc is not None:
                        _sp = lambda mm: len([x for x in re.split(r',(?![^<]*>)', mm.group(5)) if x.strip()]) if mm.group(5).strip() else 0
                        _f = [mm for mm in ms if _sp(mm) == _pc]
                        if len(_f) == 1: ms = _f
                        elif len(_f) > 1:
                            _pn = g.sig_param_names(b)
                            _pf = [mm for mm in _f if [x.strip().split(' ')[-1] for x in re.split(r',(?![^<]*>)', mm.group(5)) if x.strip()] == _pn]
                            if len(_pf) == 1: ms = _pf
                            elif len(_pf) > 1 or len(_pf) == 0:
                                _ct = g.sig_param_types(b)
                                _cand = _pf or _f
                                _tf = [mm for mm in _cand if _ct is not None and [g.norm_type(x.strip().split('=')[0].strip().rsplit(' ', 1)[0]) for x in re.split(r',(?![^<]*>)', mm.group(5)) if x.strip()] == _ct]
                                if len(_tf) == 1: ms = _tf
                except Exception:
                    pass
            if len(ms) != 1:
                why['overload'] += 1
                if os.environ.get('NSLOG'): open(os.environ['NSLOG'],'a',encoding='utf-8').write('OVL '+key+'\n')
                continue
            m = ms[0]
            params = split_params(m.group(5))
            ck = key + '|' + ','.join(params)
            if ck in cache:
                v = cache[ck]
                if v is None: why['cached-reject'] += 1; continue
                dl, s = v
                s = fixobf(s, text[cs0:cs1]); dl, s = fixgen(dl, s, text[cs0:cs1]); dl = fixdeleg(dl, s, text[cs0:cs1])
                if '\ufffd' in s: why['badchar'] += 1; continue
            else:
                try:
                    dl, s = translate_full(h, b, ic, params, m.group(3))
                    if '\ufffd' in s: raise Reject('badchar')
                    cache[ck] = [dl, s]
                    s = fixobf(s, text[cs0:cs1]); dl, s = fixgen(dl, s, text[cs0:cs1]); dl = fixdeleg(dl, s, text[cs0:cs1])
                except Reject as r:
                    cache[ck] = None; why[str(r)[:14]] += 1
                    if os.environ.get('WHYLOG2'): open(os.environ['WHYLOG2'], 'a', encoding='utf-8').write(f'{cls_full}.{meth}\t{str(r)[:60]}\n')
                    if os.environ.get('WHYLOG') and 'MoveNext' in meth: open(os.environ['WHYLOG'], 'a', encoding='utf-8').write(f'{cls_full}.{meth}\t{str(r)[:60]}\n')
                    continue
                except Exception as ex:
                    cache[ck] = None; why['EXC ' + type(ex).__name__] += 1; continue
            ind = m.group(1)
            tail = [] if m.group(3).strip() == 'void' else [f'{ind}\tthrow new System.InvalidOperationException(); // translated method fell through (original threw)']
            dl, s = fixstatics(dl, s, m.group(5) or '')
            s = re.sub(r'UnityEngine\.Screen\.SetOrientationEnabled\(\(EnabledOrientation\)(\w+), ', r'Cv.SetOrient(\1, ', s)
            body = '\n'.join(dl + s.split('\n') + tail)
            _hdr = f"{ind}{m.group(2)} {m.group(4)}({m.group(5)}){m.ctail}" if meth == '.ctor' else f"{ind}{m.group(2)} {m.group(3)} {m.group(4)}({m.group(5)})"
            new = f"{_hdr}\n{ind}{{\n{ind}\t// AUTOGEN {key}\n{body}\n{ind}\t// END-AUTOGEN\n{ind}}}\n"
            if any(e[0] == m.start() for e in edits): why['dupstub'] += 1; continue
            edits.append((m.start(), m.end(), new, key))
            stats['ok'] += 1
        # properties (accessor bodies)
        bykey = {(c_, m_): (h_, b_, i_) for c_, m_, h_, b_, i_ in items}
        for pm in PROP.finditer(text):
            if not (pm.group(5) or pm.group(6)): continue
            pind = len(pm.group(1))
            owner = None
            for cf, (r_, cind_, a_, b2_) in files.items():
                if r_ == rel and a_ <= pm.start() < b2_ and cind_ + 1 == pind and (owner is None or files[owner][2] < a_): owner = cf
            if owner is None: continue
            ind = pm.group(1)
            parts = []
            for acc, grp, params in (('get', pm.group(5), []), ('set', pm.group(6), ['value'])):
                if not grp: parts.append(None); continue
                key = f'{owner}.{acc}_{pm.group(4)}'
                ent = bykey.get((owner, f'{acc}_{pm.group(4)}'))
                if key in exclude or not ent: parts.append(None); continue
                h, b, ic = ent
                ck = key + '|' + ','.join(params)
                if ck in cache:
                    v = cache[ck]
                    if v is None: parts.append(None); continue
                    dl, s = v
                else:
                    try:
                        dl, s = translate_full(h, b, ic, params, pm.group(3) if acc == 'get' else 'void')
                        if '\ufffd' in s: raise Reject('badchar')
                        cache[ck] = [dl, s]
                    except Exception as ex:
                        cache[ck] = None; why['prop-' + str(ex)[:12]] += 1; parts.append(None); continue
                if '\ufffd' in s: parts.append(None); continue
                dl, s = fixgen(dl, s, text)
                dl, s = fixstatics(dl, s)
                tail = [f'{ind}\t\tthrow new System.InvalidOperationException();'] if acc == 'get' else []
                body = '\n'.join(['\t' + x for x in dl + s.split('\n') + tail])
                parts.append(f"{ind}\t{acc}\n{ind}\t{{\n{ind}\t\t// AUTOGEN {key}\n{body}\n{ind}\t\t// END-AUTOGEN\n{ind}\t}}\n")
                stats['prop'] += 1
            if parts[0] is None and parts[1] is None: continue
            newp = f"{ind}{pm.group(2)} {pm.group(3)} {pm.group(4)}\n{ind}{{\n"
            newp += parts[0] if parts[0] else (pm.group(5) or '')
            newp += parts[1] if parts[1] else (pm.group(6) or '')
            newp += f"{ind}}}\n"
            edits.append((pm.start(), pm.end(), newp, owner + '.' + pm.group(4)))
        if edits:
            for st, en, new, key in sorted(edits, reverse=True):
                text = text[:st] + new + text[en:]
            os.makedirs(os.path.dirname(os.path.join(CP, rel)), exist_ok=True)
            open(os.path.join(CP, rel), 'w', encoding='utf-8-sig', newline='\n').write(relax(text))
            manifest[rel] = [k for *_, k in edits]
    for rel in set(v[0] for v in files.values()):
        if rel not in manifest:
            t = open(os.path.join(BASE, rel), encoding='utf-8-sig').read()
            os.makedirs(os.path.dirname(os.path.join(CP, rel)), exist_ok=True)
            open(os.path.join(CP, rel), 'w', encoding='utf-8-sig', newline='\n').write(relax(t))
    HW = os.path.join(ROOT, 'handwritten', 'Assembly-CSharp')
    nhw = 0
    for dp, _, fs in os.walk(HW):
        for fn in fs:
            if not fn.endswith('.cs'): continue
            sp = os.path.join(dp, fn); rel = os.path.relpath(sp, HW)
            os.makedirs(os.path.dirname(os.path.join(CP, rel)), exist_ok=True)
            open(os.path.join(CP, rel), 'w', encoding='utf-8-sig', newline='\n').write(open(sp, encoding='utf-8-sig').read()); nhw += 1
    stats['handwritten'] = nhw
    json.dump(cache, open(CACHE, 'w', encoding='utf-8'))
    json.dump(manifest, open(MAN, 'w', encoding='utf-8'), indent=0)
    print(dict(stats))
    for k, v in why.most_common(int(os.environ.get('WHYN', '12'))): print(v, k)


main()
