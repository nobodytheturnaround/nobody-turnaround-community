"""Stage 2 v3: AST based translator (tree-sitter-c) from raw Ghidra decompile (out/decomp2/classes/*.c) to C# method bodies.
usage: g2cs3.py stats [maxclasses] | g2cs3.py show Class [method-substring]"""
import sys, os, re, json, collections
import tree_sitter_c as _tc, tree_sitter as _ts
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import g2cs2 as base

LANG = _ts.Language(_tc.language())
PARSER = _ts.Parser(LANG)
ROOT = base.ROOT
SRC = os.environ.get('SRCDIR') or (os.path.join(ROOT, 'out', 'decomp3', 'classes') if os.path.isdir(os.path.join(ROOT, 'out', 'decomp3', 'classes')) else os.path.join(ROOT, 'out', 'decomp2', 'classes'))  # decomp3 = re-decompiled with typed icall pointers (keeps bool/float args)
FUNCS, CLASSES, STRINGS, PRIM = base.FUNCS, base.CLASSES, base.STRINGS, base.PRIM
def _jl(n, d):
    fp = os.path.join(ROOT, 'out', n)
    return json.load(open(fp, encoding='utf-8')) if os.path.exists(fp) else d
_PC = None
def _noparamctor(cs):
    global _PC
    if _PC is None:
        _PC = set(); import glob
        for f in glob.glob(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'base_stubs', '**', '*.cs'), recursive=True):
            try: t = open(f, encoding='utf8', errors='ignore').read()
            except Exception: continue
            for m in re.finditer(r'public\s+([A-Za-z_]\w*)\s*\(\s*[^)\s]', t): _PC.add(m.group(1))
    last = cs.split('.')[-1].split('+')[-1]
    if last in _PC: return False
    if last.startswith(('WaitFor', 'JSON')) or cs.startswith(('UnityEngine', 'SimpleJSON')): return False
    return True

def _split1_fix(m):
    t = m.group(0)
    if re.search(r'LAB_\w+:', t): return t
    # groups: 1 indent, 2 arr var, 3 code, 4 result var, 5 string var
    return '%sSPLITCH(%s, %s, %s);' % (m.group(1), m.group(4), m.group(5), m.group(3))


ALLF = _jl('all_fields.json', {})


def fields_of(cs, types=False):
    """merged {offset: field} for a C# class name, walking base classes known in the dump"""
    parts = cs.split('.')
    ent = None
    for i in range(len(parts)):
        ent = ALLF.get('.'.join(parts[i:]))
        if ent: break
    if not ent: return None
    out = {}
    seen = 0
    while ent and seen < 12:
        for o, f in ent['f'].items(): out.setdefault(int(o), (ent['t'].get(o) if types else f))
        b = ent.get('base'); seen += 1
        if not b: break
        bp = b.split('.')
        nxt = None
        ns = '.'.join(parts[:-1])
        for cand in ([ns + '.' + b] if ns else []) + ['.'.join(bp[i:]) for i in range(len(bp))]:
            if cand in ALLF: nxt = ALLF[cand]; break
        ent = nxt
    return out


CFIELDS = {k: {int(o): f for o, f in v.items()} for k, v in _jl('closure_fields.json', {}).items()}
DELEGS = set(_jl('delegates.json', [])) | {'System.Action', 'System.Func', 'System.Predicate', 'System.Comparison', 'System.EventHandler', 'System.Converter', 'System.Threading.ThreadStart', 'System.Threading.WaitCallback', 'System.Threading.TimerCallback'}
_cm = os.path.join(ROOT, 'out', 'closures.json')
if os.path.exists(_cm):
    CLASSES.update(json.load(open(_cm, encoding='utf-8')))
Reject = base.Reject

_SG = json.load(open(os.path.join(ROOT, 'out', 'sigs.json')))
SIGS, ENUMS = _SG['sigs'], set(_SG['enums'])
LONGT = {'longlong', 'ulonglong', 'long', 'undefined8', 'int64_t', 'uint64_t', 'ulong'}
PRIMS_CS = {'int', 'uint', 'long', 'ulong', 'float', 'double', 'bool', 'char', 'byte', 'sbyte', 'short', 'ushort', 'void', 'string', 'object', 'IntPtr'}

_THROWLABELS = set()
THROW = {'FUN_18015bce0', 'FUN_18015bcd0', 'FUN_18015bf90', 'FUN_180115770', 'FUN_18015bd40', 'FUN_180114c40', 'FUN_180116240', 'FUN_180125050', 'FUN_1800028d0'}
# (class,method)->[infos] for icall resolution
BYNAME = collections.defaultdict(list)
for _c, _i in FUNCS.items():
    BYNAME[(_i['cls'], _i['m'])].append(_i | {'c': _c})


_SHORT = {}
def resolve_short(n):
    if n in CLASSES: return CLASSES[n]
    if not _SHORT:
        for k, v in CLASSES.items():
            if '.' in v and '/' not in v:
                sh = v.rsplit('.', 1)[1]
                pri = 0 if v.startswith('UnityEngine.UI.') else 1 if v.startswith('UnityEngine.') else 2 if v.startswith('TMPro.') else 3
                if sh not in _SHORT or pri < _SHORT[sh][0]: _SHORT[sh] = (pri, v)
    r = _SHORT.get(n)
    return r[1] if r else None


def T(n):
    return n.text.decode('utf-8', 'replace').replace('_L_', '<').replace('_G_', '>')


_GEN = re.compile(r'[A-Za-z_][\w.$]*(?:<[\w.<>,$]*>[\w.$]*)+')


_BARECAST = {'uint': 'unsigned int', 'ulonglong': 'unsigned long long', 'longlong': 'long long', 'ushort': 'unsigned short', 'byte': 'unsigned char',
             'undefined4': 'unsigned int', 'undefined8': 'unsigned long long', 'undefined2': 'unsigned short', 'undefined1': 'unsigned char', 'undefined': 'unsigned char',
             'int32_t': 'int', 'uint32_t': 'unsigned int', 'int64_t': 'long long', 'uint64_t': 'unsigned long long', 'uint16_t': 'unsigned short', 'int16_t': 'short',
             'uint8_t': 'unsigned char', 'ulong': 'unsigned long long', 'sbyte': 'signed char'}
base.PRIM.update({'unsigned int': 'uint', 'unsigned long long': 'ulong', 'long long': 'long', 'unsigned short': 'ushort', 'unsigned char': 'byte', 'signed char': 'sbyte', 'short': 'short'})
_BARECAST_RE = re.compile(r'\((' + '|'.join(sorted(_BARECAST, key=len, reverse=True)) + r')\)')


_PE = None


def rdata_float(addr):
    """float constant stored in GameAssembly.dll .rdata at a Ghidra address (image base 0x180000000), or None"""
    global _PE
    import struct
    if _PE is None:
        d = open(os.path.join(ROOT, '..', 'Nobody.The.Turnaround.Build.9972893', 'GameAssembly.dll'), 'rb').read()
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        nsec = struct.unpack_from('<H', d, pe + 6)[0]; opt = struct.unpack_from('<H', d, pe + 20)[0]
        so = pe + 24 + opt; secs = []
        for i in range(nsec):
            nm = d[so + i * 40:so + i * 40 + 8].rstrip(b'\0'); vs, va, rs, ro = struct.unpack_from('<IIII', d, so + i * 40 + 8)
            secs.append((nm, va, vs, ro, rs))
        _PE = (d, secs)
    d, secs = _PE
    rva = addr - 0x180000000
    for nm, va, vs, ro, rs in secs:
        if nm == b'.rdata' and va <= rva < va + rs:
            v = struct.unpack_from('<f', d, ro + rva - va)[0]
            if v == 0 or v != v: return v if v == 0 else None
            if v in (float('inf'), float('-inf')): return v
            if 1e-9 <= abs(v) <= 1e12: return v
            return None
    return None


_CF = None
_CL = None


def _async_starter(src):
    """async-void starter boilerplate -> ASYNCSTART(<d__ class key>, field, expr, ...)"""
    global _CF, _CL
    m = re.search(r'FUN_[0-9a-f]+\(&(\w+),&(\w+),\s*Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<([\w<>,]+)>__\s*\);', src)
    if not m: return src
    if _CF is None:
        _CF = json.load(open(os.path.join(ROOT, 'out', 'closure_fields.json'), encoding='utf-8'))
        _CL = json.load(open(os.path.join(ROOT, 'out', 'closures.json'), encoding='utf-8'))
    key = re.sub(r'[<>]', '_', m.group(3)); key = re.sub(r'[^0-9A-Za-z_]', '_', m.group(3))
    cs = _CL.get(key)
    if not cs: return src
    cf = _CF.get(cs.split('.')[-1]) if cs.split('.')[-1] in _CF else _CF.get(cs)
    if not cf: return src
    bm = re.fullmatch(r'(?:local|\w*Stack)_([0-9a-f]+)', m.group(2))
    if not bm: return src
    B = int(bm.group(1), 16)
    # region: from the end of the DAT_ init guard to the Start call
    g = re.search(r"DAT_[0-9a-f]+ = '\\x01';\n  \}\n", src)
    if not g or g.end() > m.start(): return src
    region = src[g.end():m.start()]
    args = []
    for am in re.finditer(r'^\s*(?:local|\w*Stack)_([0-9a-f]+) = ([^;\n]+);', region, re.M):
        off = B - int(am.group(1), 16)
        nm = cf.get(str(off))
        if nm and not nm.startswith(('__1__state', '__t__builder', '__u__')) and not re.fullmatch(r'0|SUB84\(.*\)|\(undefined4\).*', am.group(2).strip()):
            args.append(f'"{nm}", {am.group(2).strip()}')
    # every non-state/builder/awaiter field must have been seen, else give up (unknown initialisation)
    need = [n for o, n in cf.items() if not n.startswith(('__1__state', '__t__builder', '__u__')) and not re.fullmatch(r'__\d+__\d+|__s__\d+|_.+_\d+__\d+', n)]
    got = [a.split('"')[1] for a in args]
    if sorted(need) != sorted(got): return src
    end = m.end()
    call = f'  ASYNCSTART({key}{"".join(", " + a for a in args)});'
    return src[:g.end()] + call + src[end:]


_CC_CACHE = []
def _C_CLASSES():
    if not _CC_CACHE:
        names = set()
        import glob
        base = os.path.dirname(os.path.abspath(__file__))
        for d_ in (os.path.join(base, '..', 'base_stubs', 'ClosureGen'), os.path.join(base, '..', 'game-data', 'rebuilt-project', 'Assembly-CSharp-base-stubs', 'ClosureGen')):
            for fp in glob.glob(os.path.join(d_, '*.cs')):
                try:
                    for mm in re.finditer(r'class (\w+__c)\b', open(fp, encoding='utf-8-sig').read()): names.add(mm.group(1))
                except Exception: pass
        _CC_CACHE.append(names)
    return _CC_CACHE[0]


_MV_RE = re.compile(r'(\w+)\s*=\s*FUN_[0-9a-f]+\(&(\w+),\s*Method_System_Collections_Generic_List_Enumerator<[\w,]+>_MoveNext__\s*\)')
_MV_RE2 = re.compile(r'FUN_[0-9a-f]+\(&(\w+),\s*Method_System_Collections_Generic_List_Enumerator<[\w,]+>_MoveNext__\s*\)')


def _list_foreach(src):
    """Inlined List<T>.Enumerator idiom: rebuild as an index loop (state kept in the dead _version local)."""
    out = src
    for _ in range(40):
        m = _MV_RE2.search(out)
        if not m: break
        pre = out[:m.start()]
        vm = None
        for vm_ in re.finditer(r'(?m)^([ \t]*)(\w+) = \((\w+)->fields\)\._version;[ \t]*$', pre): vm = vm_
        if not vm or m.start() - vm.end() > 2500: break
        L, X = vm.group(3), vm.group(2)
        region = pre[vm.end():]
        cm = None
        for cm_ in re.finditer(r'(?m)^[ \t]*(\w+) = \(\w+ \*\)0x0;[ \t]*$', region): cm = cm_
        if not cm: break
        C = cm.group(1)
        # drop enumerator setup lines between the _version line and the loop (plain assignments only)
        lines = region.split('\n')
        keep = []
        for ln in lines:
            s_ = ln.strip()
            if not s_: keep.append(ln); continue
            if re.match(r'^(?:\w+|\w+\._\d_\d_|\w+\[\d+\]) = [^;]*;$', s_) and 'FUN_' not in s_ and 'Method_' not in s_ and not re.match(r'^%s = ' % re.escape(C), s_):
                continue
            keep.append(ln)
        newpre = pre[:vm.end()] + '\n'.join(keep)
        newpre = newpre[:vm.start()] + vm.group(1) + X + ' = 0;' + newpre[vm.end():]
        # loop head: find the full statement start; the call is inside while/if/assignment
        mm = _MV_RE.search(out[len(pre):len(pre) + 400])
        call = 'Cv_HasNext(%s, &%s, &%s)' % (L, X, C)
        tail = out[m.end():]
        if mm and mm.start() == 0:
            out = newpre + '%s = %s' % (mm.group(1), call) + out[len(pre) + mm.end():]
        else:
            out = newpre + call + tail
    return out


def sanitize(src):
    src = re.sub(r'(?m)^([ \t]*)((?:System_String__Concat|\w+__GetLanguage|System_String__Format|System_String__Replace|System_String__Substring)\([^;]*\));[ \t]*\n((?:[ \t]*if \(\w+ == \([\w ]*\*\)0x0\) goto \w+;[ \t]*\n)?)([ \t]*)\(\*\((\w+)->klass->vtable\)\._75_set_text\.methodPtr\)\(\5\);', lambda m: m.group(3) + m.group(4) + '(' + m.group(5) + '->fields).m_Text = ' + m.group(2) + ';', src)
    src = _list_foreach(src)
    def _addl(m):
        pre = src[:m.start()]
        d = re.findall(r'->__9__\w+ = (\w+);', pre)
        return m.group(1) + '(' + m.group(2) + ',' + d[-1] + ')' if d else m.group(0)
    src = re.sub(r'(UnityEngine_Events_UnityEvent__AddListener)\((\w+)\)', _addl, src)
    src = re.sub(r'(\(\w+->fields\)\.m_\w+) != \([\w ]*\*\)0x0\)\)\s*\{(\s*)(UnityEngine_Events_UnityEventBase__RemoveAllListeners)\(\);', lambda m: m.group(0)[:-len(m.group(3)) - 3] + m.group(3) + '(' + m.group(1) + ');', src)
    src = re.sub(r'[ \t]*if \(\((\w+) != \([\w ]*\*\)0x0\) &&\s*\(\w+ = FUN_18011e180\(\1,\(\(\(\w+->obj\)\.klass\)->_1\)\.element_class\),\s*\w+ == 0\)\)\s*\{\s*\w+ = FUN_18015bd40\(\);\s*(?:/\*[^*]*\*/\s*)?FUN_18015bcd0\(\w+,0\);\s*\}[ \t]*\r?\n', '', src)
    src = re.sub(r'[\w.]+<[\w,.<>\[\]]*\[\][\w,.<>\[\]]*>\w*', lambda m_: m_.group(0).replace('[]', '_A_'), src)
    src = re.sub(r'(\bLAB_[0-9a-f]+:)(\s*\})', r'\1;\2', src)
    src = _async_starter(src)
    src = re.sub(r'[ \t]*\w+ = \([\w<>,]+_TypeInfo->_2\)\.typeHierarchyDepth;\s*if \(\(\(\w+->klass->_2\)\.typeHierarchyDepth < \w+\) \|\|\s*\(\(\w+->klass->_2\)\.typeHierarchy\[\(ulonglong\)\w+ - 1\] !=\s*\(Il2CppClass \*\)[\w<>,]+_TypeInfo\)\) \{\s*(?:/\*[^*]*\*/\s*)?FUN_18015bf90\(\w+\);\s*\}\n', '', src)
    src = re.sub(r'(\{\s*)(\w+) = (FUN_180c999f0\(\);\s*\}\s*)return \2;', r'\1\3return;', src)
    src = re.sub(r'if \(\(__this->fields\)\.__t__builder\.fields\.m_synchronizationContext !=\s*\(System_Threading_SynchronizationContext_o \*\)0x0\) \{\s*(?:\w+ = )?FUN_180c999f0\(\);\s*\}', 'ASYNCDONE(__this);', src)
    src = re.sub(r'(\w+)\.fields\.m_task =\s*\(\w+_Fields\)\s*(?:\(\w+_Fields\))?\s*(\(__this->fields\)\.\w+)\.fields\.m_task;', r'\1 = \2;', src)
    src = re.sub(r'(\(__this->fields\)\.__u__\d+)\.fields\.m_task = \(System_Threading_Tasks_Task_o \*\)0x0;', r'AWDEFAULT(\1);', src)
    src = re.sub(r'\*\(\w+_o \*\*\)\s*\(\(longlong\)\(\((\w+)->fields\)\._items\)->m_Items \+ (\w+) \+ -(0x[0-9a-f]+)\)', r'LISTITEM(\1, \2, \3)', src)
    def _v3(m):
        a, b = int(m.group(1)[6:], 16), int(m.group(4)[6:], 16)
        if b != a - 8: return m.group(0)
        return 'VEC3NEW(%s, %s, %s, %s);' % (m.group(1), m.group(2), m.group(3), m.group(5))
    src = re.sub(r'(local_[0-9a-f]+)\._0_4_ = ([^;\n]+);\s*\1\._4_4_ = ([^;\n]+);\s*(local_[0-9a-f]+) = CONCAT44\(\4\._4_4_,([^;\n]+)\);', _v3, src)
    src = re.sub(r'(\w+) = \*\(longlong \*\)\s*\(\(longlong\)\(\((\w+)->fields\)\._items\)->m_Items \+ (\w+) \+ -(0x[0-9a-f]+)\);', r'LISTITEML(\1, \2, \3, \4);', src)
    def _split1(m):
        if re.search(r'LAB_\w+:', m.group(0)): return m.group(0)
        return '%sSPLITCH(%s, %s, %s);' % (m.group(1), m.group(5), m.group(4), m.group(3))
    src = re.sub(r'([ \t]*)(\w+) = [^;\n]*FUN_\w+\(char___TypeInfo,1\);(?:(?!SplitInternal|FUN_\w+\(char___).){0,700}?\*\(undefined2 \*\)\(\2 \+ 0x20\) = (0x[0-9a-f]+|\d+);(?:(?!SplitInternal|FUN_\w+\(char___).){0,300}?(\w+) = System_String__SplitInternal\((\w+),\2,0x7fffffff,0,0\);', lambda m: (m.group(0) if m.group(0).count('{') != m.group(0).count('}') else _split1_fix(m)), src, flags=re.S)
    src = re.sub(r'^[ \t]*FUN_18000aa80\((?:\w+)?\);[ \t]*\r?\n', '', src, flags=re.M)
    for _R in set(re.findall(r'SPLITCH\((\w+),', src)):
        src = re.sub(r'\(int\)\*\(uint \*\)\(' + _R + r' \+ 0x18\)', _R + '.Length', src)
        src = re.sub(r'\*\(uint \*\)\(' + _R + r' \+ 0x18\)', '(uint)' + _R + '.Length', src)
        src = re.sub(r'\*\(int \*\)\(' + _R + r' \+ 0x18\)', _R + '.Length', src)
        src = re.sub(r'\*\(longlong \*\)\(' + _R + r' \+ 0x20 \+ \(longlong\)\(int\)(\w+) \* 8\)', _R + r'[(int)\1]', src)
        src = re.sub(r'if \(\(uint\)' + _R + r'\.Length <= \w+\) \{\s*\w+ = FUN_180115770\(\);\s*(?:/\*[^*]*\*/\s*)?FUN_18015bcd0\(\w+,0\);\s*\}', '', src)
    _fp_pat = re.compile(r'^([ \t]*)(\w+) = &\((\w+)->fields\)\.(\w+);[ \t]*\r?\n', re.M)
    _fp_pos = 0
    while True:
        _m = _fp_pat.search(src, _fp_pos)
        if not _m: break
        _v = _m.group(2); _fld = '(%s->fields).%s' % (_m.group(3), _m.group(4))
        if _m.group(4) == '_version': _fp_pos = _m.end(); continue
        _dt = re.findall(r'^[ \t]*([\w ]+?) \*' + _v + r';', src[max(0, _m.start() - 1500):_m.start()], re.M)
        if _dt and re.search(r'uint8_t|char|byte|bool|undefined1', _dt[-1]): _fp_pos = _m.end(); continue
        _rest = src[_m.end():]
        _nx = re.search(r'(?<![*\w])' + _v + r' = ', _rest)
        _seg = _rest[:_nx.start() if _nx else len(_rest)]
        _bare = re.sub(r'\*' + _v + r'\b', '', _seg)
        if '0x80000000' in _seg or '*' + _v not in _seg or re.search(r'\b' + _v + r'\b', _bare):
            _fp_pos = _m.end(); continue
        src = src[:_m.start()] + re.sub(r'\*' + _v + r'\b', _fld, _seg) + _rest[len(_seg):]
        _fp_pos = _m.start()
    _fa_pat = re.compile(r'^[ \t]*(\w+) = &(\w+)->fields;[ \t]*\r?\n', re.M)
    _fa_pos = 0
    while True:
        _m = _fa_pat.search(src, _fa_pos)
        if not _m: break
        _v, _x = _m.group(1), _m.group(2)
        _rest = src[_m.end():]
        _nx = re.search(r'(?<![*\w>.])' + _v + r' = ', _rest)
        _seg = _rest[:_nx.start() if _nx else len(_rest)]
        _fb = re.search(r'\n// ==== ', _seg)
        if _fb: _seg = _seg[:_fb.start()]
        _bare = re.sub(r'\b' + _v + r'->', '', _seg)
        if (not re.search(r'\b' + _v + r'->', _seg)) or re.search(r'\b' + _v + r'\b', _bare) or re.search(r'(?<![*\w>.])' + _x + r' = ', _seg):
            _fa_pos = _m.end(); continue
        src = src[:_m.start()] + re.sub(r'\b' + _v + r'->', '(%s->fields).' % _x, _seg) + _rest[len(_seg):]
        _fa_pos = _m.start()
    def _lanes4(m):
        return m.group(0)
    _l4 = re.compile(r'^[ \t]*(\w+) = ([^;=\n]+?)\.fields\.r;\s*(\w+) = \2\.fields\.g;\s*(\w+) = \2\.fields\.b;\s*(\w+) = \2\.fields\.a;[ \t]*\r?\n', re.M)
    _lp = 0
    while True:
        _m = _l4.search(src, _lp)
        if not _m: break
        _tail = src[_m.end():_m.end() + 500]
        _t2 = re.search(r'&' + _m.group(1) + r'\b', _tail)
        if not _t2 or re.search(r'\b(?:' + '|'.join(_m.group(i) for i in (1, 3, 4, 5)) + r')\b', _tail[:_t2.start()]):
            _lp = _m.end(); continue
        _s = _m.group(2)
        _rep = 'COLORV(%s.fields.r, %s.fields.g, %s.fields.b, %s.fields.a)' % (_s, _s, _s, _s)
        _tail2 = _tail[:_t2.start()] + _rep + _tail[_t2.end():]
        src = src[:_m.start()] + _tail2 + src[_m.end() + 500:]
        _lp = _m.start()
    _v3s = re.compile(r'^([ \t]*)(\w+) = \(undefined8 \*\)UnityEngine_Vector3__get_(zero|one|up|down|left|right|forward|back)\([^;]*?,0\);[ \t]*\r?\n', re.M)
    _vp = 0
    while True:
        _m = _v3s.search(src, _vp)
        if not _m: break
        _tail = src[_m.end():_m.end() + 600]
        _lm = re.search(r'^[ \t]*(\w+)\._0_8_ = \*' + _m.group(2) + r';[ \t]*\r?\n[ \t]*\1\.z = \*\(float \*\)\(' + _m.group(2) + r' \+ 1\);[ \t]*\r?\n', _tail, re.M)
        if not _lm or re.search(r'\b' + _m.group(2) + r'\b', _tail[:_lm.start()] + _tail[_lm.end():].split('\n// ==== ')[0][:200]):
            _vp = _m.end(); continue
        _rep = '%sVEC3STATIC(%s, %s);\n' % (_m.group(1), _lm.group(1), _m.group(3))
        src = src[:_m.start()] + _tail[:_lm.start()] + _rep + src[_m.end() + _lm.end():]
        _vp = _m.start()
    src = re.sub(r'[ \t]*if \(\*\(longlong \*\)\(\w+ \+ 0x[0-9a-f]+\) == 0\) \{\s*(?:/\*[^*]*\*/\s*)?FUN_18015bce0\(\);\s*\}[ \t]*\r?\n', '', src)
    # inlined String.op_Equality (A==B early-out + length/char loop) -> op_Equality call
    def _streq(m):
        if m.group('b1').split() != m.group('b2').split(): return m.group(0)
        return 'if (System_String__op_Equality(%s,%s,0)) {%s}' % (m.group(1), m.group(2), m.group('b1'))
    src = re.sub(r'if \((\w+) == (\w+)\) \{(?P<b1>[^{}]*)\}\s*if \(\(\(\1 != \(System_String_o \*\)0x0\) && \(\2 != \(System_String_o \*\)0x0\)\) &&\s*\((\w+) = \(\1->fields\)\.m_stringLength,\s*\4 == \(\2->fields\)\.m_stringLength\)\) \{\s*\w+ = &\(\1->fields\)\.m_firstChar;\s*\w+ = &\(\2->fields\)\.m_firstChar;.*?bVar?\w* = \4 < 1;\s*LAB_\w+:\s*if \((\w+)\) \{(?P<b2>[^{}]*)\}\s*\}', _streq, src, flags=re.S)
    # `X = (T *)method;` (MethodInfo spilled as a placeholder initial value) -> null
    src = re.sub(r'^([ \t]*\w+ = )(\([\w ]+\*\))method;', r'\1\2 0x0;', src, flags=re.M)
    src = re.sub(r'il2cpp_value_box\((\w+_TypeInfo),', r'FUN_18011de60(\1,', src)
    src = re.sub(r'[ \t]*(\w+) = (?:\(undefined \*\))?CONCAT44\(\1\._4_4_,(0x[0-9a-fA-F]+|\d+)\);(\s*\w+ = (?:\(Il2CppObject \*\))?FUN_18011de60\(\w+_TypeInfo,)&\1\)', lambda m: m.group(3).lstrip() + m.group(2) + ')', src)
    src = re.sub(r'[ \t]*local_res\w+\[0\] = ([\d.]+);\s*(\w+ = \(Il2CppObject \*\)FUN_18011de60\(\w+_TypeInfo,)local_res\w+\)', r'\2\1)', src)
    src = re.sub(r'[ \t]*local_res\w+ =[^;]*0xffffffffffffff00\)?;\s*(\w+ = \(Il2CppObject \*\)FUN_18011de60\(\w+_TypeInfo,)&local_res\w+\)', r'\g<1>0)', src)
    src = re.sub(r'[ \t]*\w+ = \(\w[\w<>]*_TypeInfo->_2\)\.typeHierarchyDepth;\s*if \((?:(?!\{).)*?_TypeInfo\)\) \{\s*(?:/\*[^*]*\*/\s*)?FUN_\w+\([^;]*\);\s*\}[ \t]*\r?\n', '', src, flags=re.S)
    def _isinst(m):
        _o = re.search(r'(\w+)->klass', m.group(2)); _t = re.search(r'\(Il2CppClass \*\)\(?(\w[\w<>]*_TypeInfo)', m.group(2))
        if not _o or not _t or '||' not in m.group(2): return m.group(0)
        return '%s = ISINST(%s, %s);' % (m.group(3), _o.group(1), _t.group(1))
    src = re.sub(r'\w+ = \(\w[\w<>]*_TypeInfo->_2\)\.typeHierarchyDepth;\s*if \(((?:(?!\{).)*?)\) \{\s*(\w+) = false;\s*\}\s*else \{\s*\2 = true;\s*\}', lambda m: _isinst(type('M', (), {'group': lambda self, i, m=m: {0: m.group(0), 2: m.group(1), 3: m.group(2)}[i]})()), src, flags=re.S)
    src = re.sub(r'[ \t]*\w+ = \(undefined8 \*\)\s*\*\*\(undefined8 \*\*\)\s*\(\*\(longlong \*\)\(Method_System_Collections_Generic_Stack<[^>]+>__ctor__ \+ 0x18\) \+\s*0xc0\);\s*\w+ = \([\w ]+\*\)\(\*\(code \*\)\*\w+\)\(\w+\);\s*\(\w+->fields\)\._array = \w+;[ \t]*\r?\n', '', src)
    src = re.sub(r'\(float\)\(\(uint\)(\w+(?:\.\w+)*(?:\._\d+_\d+_)?) \^ DAT_182367740\)', r'(-\1)', src)
    def _colset(m):
        vals = []
        for nm in (m.group(3), m.group(2), m.group(5), m.group(4)):
            hx = re.sub(r'^_?(?:DAT|UNK)_', '', nm)
            try: f = rdata_float(int(hx, 16))
            except Exception: f = None
            if f is None or f != f or abs(f) == float('inf'): return m.group(0)
            vals.append(repr(float(f)))
        return '%sFUN_SETCOLOR(%s,%s);' % (m.group(1), m.group(6), ','.join(vals))
    src = re.sub(r'([ \t]*)\w+ = \([\w ]+\*\)\s*CONCAT44\((_UNK_[0-9a-f]+),(_DAT_[0-9a-f]+)\);\s*\w+ = CONCAT44\((_UNK_[0-9a-f]+),(_(?:DAT|UNK)_[0-9a-f]+)\);\s*\(\*\*\(code \*\*\)\(\*(\w+) \+ 0x2a0\)\)\(\6,&\w+,\*\(undefined8 \*\)\(\*\6 \+ 0x2a8\)\);', _colset, src)
    _ctor_ = r'\w+ = \(undefined8 \*\)\s*\*\*\(undefined8 \*\*\)\s*\(\*\(longlong \*\)\s*\(Method_System_Collections_Generic_(?:Dictionary|HashSet|Queue|List)<[^>\n]+>__ctor__ \+ 0x18\)\s*\+\s*0xc0\);\s*\(\*\(code \*\)\*\w+\)\(\2(?:,0)*,\w+\);'
    src = re.sub(r'(\w+ = (?:\([^)]*\)\s*)?FUN_18011e230\(System_Collections_Generic_(?:Dictionary|HashSet|Queue|List)<[^>\n]+>_TypeInfo\);)\s*if \((\w+) == \([^)]*\)0x0\) goto LAB_[0-9a-f]+;\s*' + _ctor_, lambda m: m.group(1) + ' FUN_18000a950(' + m.group(2) + ');', src)
    src = re.sub(r'(\w+ = (?:\([^)]*\)\s*)?FUN_18011e230\(System_Collections_Generic_(?:Dictionary|HashSet|Queue|List)<[^>\n]+>_TypeInfo\);)(\s*if \((\w+) != \([^)]*\)0x0\) \{)\s*' + _ctor_.replace('\\2', '\\3'), lambda m: m.group(1) + ' FUN_18000a950(' + m.group(3) + ');' + m.group(2), src)
    src = re.sub(r'(\w+ = (?:\([^)]*\)\s*)?FUN_18011e230\(System_Collections_Generic_Stack<[^>]+>_TypeInfo\);)\s*if \((\w+) == \([^)]*\)0x0\) \{\s*(?:/\*[^*]*\*/\s*)?FUN_18015bce0\(\);\s*\}(\s*\n)(?=[ \t]*\(\w+->fields\)\.\w+ = \2;)', lambda m: m.group(1) + ' FUN_18000a950(' + m.group(2) + ');' + m.group(3), src)
    src = re.sub(r'[ \t]*FUN_181694ea0\(&(local_\w+),(\w+)\);[ \t]*\r?\n(?:[ \t]*\w+ = [^;\n]*;[ \t]*\r?\n){4,10}?[ \t]*(\w+) = System_String__FormatHelper\(0,(\w+),&\w+,0\);', r'\3 = STRFMT(\4, \2);', src)
    # async: SimpleCoroutineAwaiter result block / IsCompleted
    src = re.sub(r'[ \t]*IEnumeratorAwaitExtensions__Assert\([^;]*\);\s*if \(\w+\[1\]\.monitor != \(void \*\)0x0\) \{.*?ExceptionDispatchInfo__Throw\(\w+,0\);\s*\}\n', '', src, flags=re.S)
    src = re.sub(r'\*\(char \*\)&(\w+)\[1\]\.klass == \'\\0\'', r'SCAISDONE(\1) == 0', src)
    src = re.sub(r'\((uint|int|ulonglong|longlong|undefined4|undefined8|ushort|byte|float)\)(\(\w+->fields\))\.(\w+)', r'(\1)(\2.\3)', src)
    if os.environ.get('BARECAST'): src = _BARECAST_RE.sub(lambda m: '(' + _BARECAST[m.group(1)] + ')', src)  # experimental: net -3 methods when on
    return _GEN.sub(lambda m: m.group(0).replace('<', '_L_').replace('>', '_G_').replace(',', '_C_'), src)


class Conflict(Exception):
    def __init__(self, name): self.name = name


def settype(cx, name, t):
    t = t if '.' in t else (resolve_short(t) or t)
    if name in cx.multi:
        cx.gen_local[name] = t
        return
    cur = cx.override.get(name)
    if cur is None or cur == t:
        cx.override[name] = t
        return
    raise Conflict(name)


class Ctx:
    def __init__(self, icalls, locals_):
        self.icalls = icalls
        self.locals = locals_      # name -> declared C type
        self.boolvars = {n for n, t in locals_.items() if t.strip() in ('char', 'bool')}
        self.used = set()
        self.throw_labels = set()
        self.override = {}
        self.last_ret = None
        self.generic_t = None
        self.objcls = {}
        self.verdrop = set()
        self.pending_elem = None
        self.reffields = set()
        self.multi = set()
        self.gen_local = {}


def strip_parens(n):
    while n.type == 'parenthesized_expression':
        n = n.named_children[0]
    return n


def is_null(n):
    n = strip_parens(n)
    if n.type == 'cast_expression':
        v = strip_parens(n.child_by_field_name('value'))
        return v.type == 'number_literal' and T(v) in ('0', '0x0')
    return False


def ctype_to_cs(t):
    t = re.sub(r'\bconst\b', '', t).strip()
    return base.cs_type(t)


def E(n, cx):
    """expression -> C# string"""
    ty = n.type
    if ty == 'parenthesized_expression':
        return '(' + E(n.named_children[0], cx) + ')'
    if ty in ('true', 'false'):
        return ty
    if ty == 'identifier':
        s = T(n)
        if s == '__this': return 'this'
        if s in ('true', 'false'): return s
        m = re.match(r'^STR_\w*?_([0-9a-f]{5,8})$', s)
        if m:
            v = STRINGS.get(int(m.group(1), 16))
            if v is None: raise Reject('str')
            return base.cs_str(v)
        _dm = re.fullmatch(r'DAT_([0-9a-f]{9})', s)
        if _dm:
            _fv = rdata_float(int(_dm.group(1), 16))
            if _fv is not None:
                if _fv == float('inf'): return 'float.PositiveInfinity'
                if _fv == float('-inf'): return 'float.NegativeInfinity'
                import struct as _st
                for _p in range(1, 10):
                    _r = '%.*g' % (_p, _fv)
                    if _st.pack('<f', float(_r)) == _st.pack('<f', _fv): break
                if 'e' in _r: _r = repr(float(_r))
                return (_r[:-2] if _r.endswith('.0') else _r) + 'f'
        if s.startswith(('DAT_', 'PTR_', 'LAB_', 'FUN_', 'Method_')):
            if os.environ.get('DATLOG'): open(os.environ['DATLOG'], 'a', encoding='utf-8').write(s + '\n')
            raise Reject('sym:' + s[:4])
        if re.match(r'^(local_|uStack_|param_)', s) and s not in cx.locals: raise Reject('local')
        cx.used.add(s)
        if s in cx.gen_local: return f'(({cx.gen_local[s]}){s})'
        return s
    if ty == 'number_literal':
        s = T(n)
        if re.fullmatch(r'\d+\.\d*(e[+-]?\d+)?|\.\d+|\d+e[+-]?\d+', s): return s + 'f'
        return '0' if s == '0x0' else s
    if ty == 'char_literal':
        s = T(n)
        return {"'\\0'": '0', "'\\x01'": '1'}.get(s, s) if True else s
    if ty == 'string_literal':
        return T(n)
    if ty == 'null' or (ty == 'identifier' and T(n) == 'NULL'):
        return 'null'
    if ty == 'cast_expression':
        if is_null(n): return 'null'
        tn = T(n.child_by_field_name('type'))
        v = E(n.child_by_field_name('value'), cx)
        c = ctype_to_cs(tn)
        if tn.strip() in PRIM and '*' not in tn:
            return f'(({PRIM[tn.strip()]}){v})' if PRIM[tn.strip()] not in ('bool',) else v
        return v
    if ty == 'unary_expression':
        op = T(n.child_by_field_name('operator'))
        arg = n.child_by_field_name('argument')
        if op == '!':
            return f'!Cv.B({E(arg, cx)})'
        return f'{op}{E(arg, cx)}'
    if ty == 'pointer_expression':
        _tn = re.sub(r'\s+', ' ', T(n)).replace('( ', '(').replace(' )', ')')
        _fam = re.fullmatch(r'\*(\w+)', _tn)
        if _fam and _fam.group(1) in getattr(cx, 'falias', {}):
            _tr = PARSER.parse(('void f(){ %s; }' % cx.falias[_fam.group(1)]).encode('utf-8'))
            _ex = next(c for c in _tr.root_node.children[0].child_by_field_name('body').named_children).named_children[0]
            return E(_ex, cx)
        _lm = re.fullmatch(r'\*\([\w ]+ ?\*+\) ?\(\(longlong\)\(\((\w+)->fields\)\._items\)->m_Items \+ (\w+) \+ -(0x[0-9a-f]+)\)', _tn)
        _am = re.fullmatch(r'\*\([\w ]+ ?\*+\) ?\(\(longlong\)(\w+)->m_Items \+ (\w+) \+ -(0x[0-9a-f]+)\)', _tn)
        if _lm or _am:
            _mm = _lm or _am
            _lt = cx.locals.get(_mm.group(1), '').strip()
            _em = re.match(r'^System_Collections_Generic_List_(\w+?)__o\s*\*$', _lt) if _lm else re.match(r'^(\w+)_array\s*\*$', _lt)
            _ec = CLASSES.get(_em.group(1)) if _em else None
            if _ec and _mm.group(2) in cx.locals and _mm.group(1) not in cx.gen_local:
                cx.used.add(_mm.group(1)); cx.used.add(_mm.group(2))
                cx.pending_elem = _ec.replace('/', '.')
                return f'{_mm.group(1)}[(int)(({_mm.group(2)} - {int(_mm.group(3), 16)}) / 8)]'
        if _tn.startswith('&') and n.parent is not None and n.parent.type == 'argument_list' and n.parent.parent is not None:
            _a = strip_parens(n.child_by_field_name('argument'))
            _fc = n.parent.parent.child_by_field_name('function')
            if _a.type == 'identifier' and _fc is not None and (T(_fc).startswith('DG_Tweening_') or (T(_fc) in FUNCS and not T(_fc).startswith('FUN_') and not re.search(r'__get_|__GetComponent|__Get[A-Z]', T(_fc)))) and re.match(r'^UnityEngine_(Vector2|Vector3|Vector4|Quaternion|Rect|Bounds|Color)_(?:o|Fields)$', cx.locals.get(T(_a), '').strip()):
                cx.used.add(T(_a)); return T(_a)
            if _a.type == 'identifier' and _fc is not None and T(_fc).startswith('DG_Tweening_') and cx.locals.get(T(_a), '').strip() in ('undefined8', 'undefined4', 'undefined1', 'undefined2'):
                _r = n
                while _r.parent is not None: _r = _r.parent
                _asg = re.findall(r'\b' + re.escape(T(_a)) + r'\s*=\s*([^;]+);', T(_r))
                if _asg and all(x.strip() == '0' for x in _asg):
                    return 'null'
        _do = decode_off(n)
        if _do and _do[0] in cx.objcls:
            _flds = CFIELDS.get(cx.objcls[_do[0]]) or fields_of(cx.objcls[_do[0]])
            if _flds and _do[1] in _flds:
                cx.used.add(_do[0])
                _base = f'(({cx.gen_local[_do[0]]}){_do[0]})' if _do[0] in cx.gen_local else _do[0]
                return f'{_base}.{_flds[_do[1]]}'
        _oc = obj_class(_do[0], cx) if _do else None
        if _oc:
            _flds = fields_of(_oc)
            if _flds and _do[1] in _flds and _do[0] not in cx.gen_local:
                cx.used.add(_do[0])
                _res = ('this' if _do[0] == '__this' else _do[0]) + '.' + _flds[_do[1]]
                _ft = (fields_of(_oc, True) or {}).get(_do[1]) or ''
                if _ft in ('string',) or _ft.startswith(('List<', 'Dictionary<')) or _ft.endswith('[]') or (ALLF.get(_ft, {}).get('k') == 'class'):
                    cx.reffields.add(_res)
                return _res
        if False:
            _flds = None
            if _flds and _do[1] in _flds:
                cx.used.add(_do[0])
                _base = f'(({cx.gen_local[_do[0]]}){_do[0]})' if _do[0] in cx.gen_local else _do[0]
                return f'{_base}.{_flds[_do[1]]}'
        if os.environ.get('PTRLOG'):
            open(os.environ['PTRLOG'], 'a', encoding='utf-8').write(re.sub(r'\s+', ' ', T(n.parent.parent if n.parent.type == 'argument_list' and n.parent.parent else n.parent)) [:200] + '\n')
        raise Reject('ptr')
    if ty == 'binary_expression':
        l, r = n.child_by_field_name('left'), n.child_by_field_name('right')
        op = T(n.child_by_field_name('operator'))
        if op in ('==', '!='):
            _l2, _r2 = strip_parens(l), strip_parens(r)
            while _r2.type == 'cast_expression': _r2 = strip_parens(_r2.child_by_field_name('value'))
            if _l2.type == 'field_expression' and T(_l2.child_by_field_name('field')) == 'klass' and _r2.type == 'identifier' and T(_r2).endswith('_TypeInfo'):
                _obj = strip_parens(_l2.child_by_field_name('argument'))
                if _obj.type == 'identifier' and T(_obj) != 'method':
                    _tc = typeinfo_cs(T(_r2))
                    _x = f'(({E(_obj, cx)}) is {_tc})'
                    return _x if op == '==' else f'(!{_x})'
        ls, rs = E(l, cx), E(r, cx)
        if op in ('==', '!=') and rs == '0' and ls in cx.reffields: rs = 'null'
        if op in ('==', '!=') and re.fullmatch(r'[1-9]\d*', rs) and not isbool(l, cx) and ls not in cx.override:
            ls = f'(long){ls}'
        if op in ('==', '!=') and re.fullmatch(r'[1-9]\d*', ls) and not isbool(r, cx) and rs not in cx.override:
            rs = f'(long){rs}'
        if op in ('==', '!=') and rs == '0' and ls not in cx.override and not isbool(l, cx) and not re.fullmatch(r'\w+', ls) and not ls.startswith(('(long)', '(int)')):
            return f'Cv.Z({ls})' if op == '==' else f'!Cv.Z({ls})'
        if op in ('==', '!=') and rs == '0' and re.fullmatch(r'\w+', ls) and ls not in cx.override and not isbool(l, cx):
            lc = cx.locals.get(ls, '').strip()
            if not (lc in PRIM and '*' not in lc):
                return f'Cv.Z({ls})' if op == '==' else f'!Cv.Z({ls})'
        if op in ('==', '!='):
            if rs == '0' and ls in cx.override: rs = 'null'
            if ls == '0' and rs in cx.override: ls = 'null'
        # bool-ish comparisons against 0
        if op in ('!=', '==') and rs == '0' and (isbool(l, cx)):
            return ls if op == '!=' else f'!{ls}'
        if op in ('!=', '==') and ls == '0' and isbool(r, cx):
            return rs if op == '!=' else f'!{rs}'
        return f'{ls} {op} {rs}'
    if ty == 'assignment_expression':
        l, r = n.child_by_field_name('left'), n.child_by_field_name('right')
        op = T(n.child_by_field_name('operator'))
        cx.last_ret = None; cx.generic_t = None
        cx.pending_elem = None
        cx.lhs_type = None
        _l0 = strip_parens(l)
        if _l0.type == 'identifier' and op == '=' and T(_l0) in cx.locals:
            _lc0 = cx.locals[T(_l0)].strip()
            if _lc0.endswith('*') and _lc0.startswith(('UnityEngine_', 'TMPro_')):
                _ct = ctype_to_cs(_lc0)
                if _ct and _ct not in ('object', 'string') and '.' in _ct: cx.lhs_type = _ct
            elif _lc0.endswith('_o *') and re.search(r'\bGetComponent<', T(r)):
                _ct = ctype_to_cs(_lc0)
                if _ct and _ct not in ('object', 'string'): cx.lhs_type = _ct
        rs = E(r, cx)
        cx.lhs_type = None
        lt = strip_parens(l)
        _gt = cx.generic_t; cx.generic_t = None
        if cx.pending_elem and lt.type == 'identifier' and op == '=':
            _pe = cx.pending_elem; cx.pending_elem = None
            settype(cx, T(lt), _pe); cx.objcls[T(lt)] = _pe
            return f'{T(lt)} = {rs}'
        if lt.type == 'identifier' and cx.locals.get(T(lt), '').replace('*', '').strip() in LONGT:
            rr = strip_parens(r)
            while rr.type == 'cast_expression': rr = strip_parens(rr.child_by_field_name('value'))
            if rr.type == 'call_expression' and cx.last_ret:
                nm = T(lt)
                settype(cx, nm, cx.last_ret)
        if lt.type == 'identifier' and op == '=' and T(lt) not in cx.boolvars and T(lt) not in cx.override and T(lt) not in cx.multi and T(lt) not in cx.gen_local:
            lc = cx.locals.get(T(lt), '').strip()
            if lc in PRIM and '*' not in lc and PRIM[lc] in ('int', 'uint', 'long', 'ulong', 'float', 'double', 'short', 'ushort', 'byte', 'sbyte') and not re.fullmatch(r'-?\d+f?', rs):
                rs = f'({PRIM[lc]})({rs})'
        if lt.type == 'identifier' and T(lt) in cx.boolvars and op == '=':
            rs = {'0': 'false', '1': 'true'}.get(rs) or f'Cv.B({rs})'
        if lt.type == 'identifier':
            _ls = T(lt); cx.used.add(_ls)
        else:
            _ls = E(l, cx)
        if _gt and lt.type == 'identifier' and op == '=' and T(lt) in cx.locals and T(lt) not in cx.override:
            if ctype_to_cs(cx.locals[T(lt)]) != _gt: cx.gen_local[T(lt)] = _gt
        elif (not _gt) and cx.last_ret and lt.type == 'identifier' and op == '=' and T(lt) in cx.locals and T(lt) not in cx.override and T(lt) not in cx.boolvars:
            _lc = cx.locals[T(lt)].strip()
            _rr = strip_parens(r)
            while _rr.type == 'cast_expression': _rr = strip_parens(_rr.child_by_field_name('value'))
            if _rr.type == 'call_expression' and _lc.endswith('*') and not _lc.startswith(('undefined', 'longlong', 'char', 'int', 'uint', 'float', 'byte')):
                _rt = resolve_short(cx.last_ret) or (cx.last_ret if '.' in cx.last_ret else None)
                _dc = ctype_to_cs(_lc)
                if _rt and _dc and _dc != _rt and _rt not in ('string', 'object') and not _rt.endswith(']'):
                    cx.gen_local[T(lt)] = _rt
        return f'{_ls} {op} {rs}'
    if ty == 'conditional_expression':
        return f"{E(n.child_by_field_name('condition'), cx)} ? {E(n.child_by_field_name('consequence'), cx)} : {E(n.child_by_field_name('alternative'), cx)}"
    if ty == 'field_expression':
        arg, fld = n.child_by_field_name('argument'), T(n.child_by_field_name('field'))
        a = strip_parens(arg)
        UIF = {'m_Vertical': 'vertical', 'm_Horizontal': 'horizontal', 'm_OnClick': 'onClick', 'm_Interactable': 'interactable', 'm_IsOn': 'isOn', 'm_Text': 'text', 'm_Value': 'value'}
        if fld in UIF and fld not in ('m_Text', 'm_Value'):
            return f'{E(a, cx)}.{UIF[fld]}'
        if fld in ('fields', 'super'):
            return E(a, cx)
        if fld == '_size':
            return E(a, cx) + '.Count'
        if fld in ('count', 'freeCount', '_items'):
            _b = a
            if _b.type == 'field_expression' and T(_b.child_by_field_name('field')) == 'fields': _b = strip_parens(_b.child_by_field_name('argument'))
            _lt = cx.locals.get(T(_b), '') if _b.type == 'identifier' else ''
            if 'Dictionary' in _lt and fld == 'count': return E(_b, cx) + '.Count'
            if 'Dictionary' in _lt and fld == 'freeCount': return '0'
            if 'List' in _lt and fld == '_items': return E(_b, cx)
        mbf = re.match(r'^_(\w+)_k__BackingField$', fld)
        if mbf:
            return f'{E(a, cx)}.{mbf.group(1)}'
        if fld == 'm_Items':
            return E(a, cx)
        if fld == 'max_length':
            return E(a, cx) + '.Length'
        if fld == 'm_stringLength':
            return E(a, cx) + '.Length'
        if fld in ('m_X', 'm_Y'):
            return f'{E(a, cx)}.{fld[2].lower()}'
        # static field:  X_TypeInfo->static_fields->name
        if a.type == 'field_expression' and T(a.child_by_field_name('field')) == 'static_fields':
            ti = strip_parens(a.child_by_field_name('argument'))
            m = re.match(r'^(\w+)_TypeInfo$', T(ti))
            _mc = re.match(r'^(\w+)_<>c_TypeInfo$', T(ti))
            if not m and _mc and re.fullmatch(r'__9(?:__\d+_\d+)?', fld):
                _oc = _mc.group(1)
                _cands = [_oc] + [_oc.split('_', _k)[_k] if False else '_'.join(_oc.split('_')[_k:]) for _k in (1, 2)]
                for _cn in _cands:
                    if _cn and _cn + '__c' in _C_CLASSES(): return _cn + '__c.' + fld
                return _oc + '__c.' + fld
            if not m:
                if os.environ.get('SLOG'): open(os.environ['SLOG'], 'a', encoding='utf-8').write(T(ti)[:120] + '\n')
                raise Reject('static')
            full = CLASSES.get(m.group(1))
            if not full and m.group(1) in ('string','String') and fld == 'Empty': return 'string.Empty'
            if not full: raise Reject('staticcls:' + m.group(1))
            return full.replace('/', '.') + '.' + fld
        if fld in ('klass', 'monitor') and a.type == 'subscript_expression':
            _sa = strip_parens(a.child_by_field_name('argument')); _si = a.child_by_field_name('index')
            if _sa.type == 'identifier' and _si is not None and re.fullmatch(r'[1-9]', T(_si)):
                _oc = cx.objcls.get(T(_sa)) or obj_class(T(_sa), cx)
                _fl = (CFIELDS.get(_oc) or fields_of(_oc)) if _oc else None
                _off = 0x10 * int(T(_si)) + (0 if fld == 'klass' else 8)
                if _fl and _off in _fl:
                    cx.used.add(T(_sa))
                    return f'{T(_sa)}.{_fl[_off]}'
        if re.match(r'^(klass|monitor|obj|_1|_2|vtable)$', fld) and not (fld == 'obj' and 'DisplayClass' in _HEAD):
            if os.environ.get('MLOG'): open(os.environ['MLOG'], 'a', encoding='utf-8').write(re.sub(r'\s+', ' ', T(n.parent.parent if n.parent is not None and n.parent.parent is not None else n))[:160] + '\n')
            raise Reject('il2cpp-member')
        return f'{E(a, cx)}.{fld}'
    if ty == 'subscript_expression':
        a = n.child_by_field_name('argument')
        if a.type == 'identifier' and T(a) in getattr(cx, 'arrs', ()) and T(n.named_children[1]) == '0':
            cx.used.add(T(a)); return T(a)
        idx = n.child_by_field_name('index') if n.child_by_field_name('index') else n.named_children[1]
        return f'{E(a, cx)}[{E(idx, cx)}]'
    if ty == 'call_expression':
        return call(n, cx)
    if ty == 'comma_expression':
        # C comma operator: evaluate left, yield right (args evaluate left-to-right in C#)
        l, r = n.child_by_field_name('left'), n.child_by_field_name('right')
        return f'Comma.Seq({E(l, cx)}, {E(r, cx)})'
    if ty == 'sizeof_expression':
        raise Reject('sizeof')
    raise Reject('expr:' + ty)


def isbool(n, cx):
    n = strip_parens(n)
    if n.type == 'identifier':
        return T(n) in cx.boolvars
    if n.type == 'call_expression':
        f = n.child_by_field_name('function')
        if f.type == 'identifier' and T(f) in FUNCS:
            return FUNCS[T(f)]['ret'].strip() == 'bool'
        if f.type == 'parenthesized_expression':  # icall
            return True if icall_info(f, cx) and icall_info(f, cx)[0]['ret'].strip() == 'bool' else False
    return False


_DUMPM = {}
def dump_overloads(cls, m):
    """(static, nparams, ret) of all overloads of cls.m from dump.cs"""
    if not _DUMPM:
        ns = ''; cur = None
        for line in open(os.path.join(ROOT, 'out/il2cpp/dump.cs'), encoding='utf-8', errors='replace'):
            if line.startswith('// Namespace:'): ns = line[13:].strip(); continue
            mc = re.match(r'^(?:public |internal |private |protected )?(?:static |abstract |sealed |partial )*(?:class|struct) ([\w\.`<>]+)', line)
            if mc: cur = (ns + '.' if ns else '') + mc.group(1); continue
            if cur and line.startswith('\t') and not line.startswith('\t\t'):
                mm = re.match(r'^\t(?:\[[^\]]*\] )*(?:(?:public|private|protected|internal|virtual|override|abstract|sealed|extern|new) )*(static )?([\w<>\[\],\.`\? ]+?) (\w+)\((.*)\) ?\{ ?\}?', line)
                if mm:
                    ps = mm.group(4).strip(); depth = 0; n = 0 if not ps else 1
                    for ch in ps:
                        if ch == '<': depth += 1
                        elif ch == '>': depth -= 1
                        elif ch == ',' and depth == 0: n += 1
                    _DUMPM.setdefault((cur, mm.group(3)), []).append((bool(mm.group(1)), n, mm.group(2).strip()))
        _DUMPM[('', '')] = []
    return _DUMPM.get((cls, m), [])


def icall_info(f, cx):
    f = strip_parens(f)
    if f.type == 'pointer_expression':
        a = strip_parens(f.child_by_field_name('argument'))
        s = T(a)
        m = re.match(r'^(?:DAT|PTR)_([0-9a-f]+)$', s)
        if m and m.group(1) in cx.icalls:
            nm = cx.icalls[m.group(1)]
            mm = re.match(r'^([\w\.`<>]+?)::(\w+)\((.*)\)$', nm)
            if mm:
                key = (mm.group(1).replace('/', '.'), mm.group(2))
                inf = BYNAME.get(key)
                if inf: return inf
    return None


def args_of(n, cx):
    al = n.child_by_field_name('arguments')
    out = []
    for c in al.named_children:
        out.append(c)
    return out


def call(n, cx):
    f = n.child_by_field_name('function')
    argn = args_of(n, cx)
    _CN = {'uint': 'uint', 'ulonglong': 'ulong', 'ushort': 'ushort', 'byte': 'byte', 'float': 'float', 'undefined4': 'uint', 'undefined8': 'ulong', 'longlong': 'long', 'int': 'int'}
    _cfn = T(strip_parens(f))
    if _cfn in _CN and len(argn) == 1 and _cfn not in cx.locals:
        return '((%s)%s)' % (_CN[_cfn], E(argn[0], cx))
    if f.type == 'call_expression' and len(argn) == 1:
        _inner = f.child_by_field_name('function'); _ia = args_of(f, cx)
        _n1 = T(strip_parens(_inner)); _n2 = T(strip_parens(_ia[0])) if len(_ia) == 1 else None
        if _n1 in _CN and _n2 in _CN and _n1 not in cx.locals and _n2 not in cx.locals:
            return '((%s)((%s)%s))' % (_CN[_n1], _CN[_n2], E(argn[0], cx))
    if argn and re.match(r'^Method_System_Runtime_CompilerServices_\w*Builder_Await(?:Unsafe)?OnCompleted<', T(strip_parens(argn[-1]))) and len(argn) == 4:
        _b = strip_parens(argn[0]); _aw = strip_parens(argn[1])
        if _b.type == 'pointer_expression' and T(_b).startswith('&') and _aw.type == 'pointer_expression' and T(_aw).startswith('&') and strip_parens(_aw.child_by_field_name('argument')).type == 'identifier':
            _bx = E(_b.child_by_field_name('argument'), cx); _awx = E(_aw.child_by_field_name('argument'), cx)
            _mn = 'AwaitUnsafeOnCompleted' if 'Unsafe' in T(argn[-1]) else 'AwaitOnCompleted'
            return '{ var __sm = this; %s.%s(ref %s, ref __sm); }' % (_bx, _mn, _awx)
    if T(f) == 'ASYNCSTART':
        _key = T(argn[0]); _cs = _CL.get(_key)
        _lines = ['var __sm = new %s();' % _cs]
        for _i in range(1, len(argn), 2):
            _lines.append('__sm.%s = %s;' % (T(argn[_i]).strip('"'), E(argn[_i + 1], cx)))
        _lines.append('__sm.__t__builder = System.Runtime.CompilerServices.AsyncVoidMethodBuilder.Create(); __sm.__1__state = -1; __sm.__t__builder.Start(ref __sm);')
        return '{ ' + ' '.join(_lines) + ' }'
    if T(f) == 'ASYNCDONE': return '__t__builder.SetResult()'
    if T(f) == 'AWDEFAULT': return '%s = default' % E(argn[0], cx)
    if T(f) == 'LISTITEM': return '%s[(int)((%s - %s) / 8)]' % (E(argn[0], cx), E(argn[1], cx), T(argn[2]))
    if T(f) == 'VEC3NEW':
        settype(cx, T(argn[0]), 'UnityEngine.Vector3')
        return '%s = new UnityEngine.Vector3((float)(%s), (float)(%s), (float)(%s))' % (T(argn[0]), E(argn[1], cx), E(argn[2], cx), E(argn[3], cx))
    if T(f) == 'LISTITEML':
        _lt = cx.locals.get(T(argn[1]), '')
        _lm = re.search(r'System_Collections_Generic_List_(\w+?)__o', _lt)
        _ec = resolve_short(_lm.group(1)) if _lm else None
        if not _ec or not (CFIELDS.get(_ec) or fields_of(_ec)): raise Reject('listitem')
        settype(cx, T(argn[0]), _ec); cx.objcls[T(argn[0])] = _ec
        return '%s = %s[(int)((%s - %s) / 8)]' % (T(argn[0]), E(argn[1], cx), E(argn[2], cx), T(argn[3]))
    if T(f) == 'SPLITCH':
        settype(cx, T(argn[0]), 'string[]')
        return '%s = %s.Split((char)%s)' % (T(argn[0]), E(argn[1], cx), T(argn[2]))
    if T(f) == 'VEC3STATIC':
        settype(cx, T(argn[0]), 'UnityEngine.Vector3')
        return '%s = UnityEngine.Vector3.%s' % (T(argn[0]), T(argn[1]))
    if T(f) == 'STRFMT': return 'string.Format(%s, %s)' % (E(argn[0], cx), E(argn[1], cx))
    if T(f) == 'SCAISDONE': return '(((IEnumeratorAwaitExtensions.SimpleCoroutineAwaiter)%s).IsCompleted ? 1 : 0)' % E(argn[0], cx)
    if T(f) == 'COLORV': return 'new UnityEngine.Color(%s)' % ', '.join(re.sub(r'^(-?[0-9.e+-]+)$', r'\1f', T(a)) if re.fullmatch(r'-?[0-9.e+-]+', T(a)) else E(a, cx) for a in argn)
    _gc = re.fullmatch(r'\(\*\(code\*\)\*(\w+)\)', re.sub(r'\s+', '', T(f)))
    if _gc and _gc.group(1) in getattr(cx, 'genm', {}) and len(argn) >= 2 and T(strip_parens(argn[-1])) == _gc.group(1):
        _nm = cx.genm[_gc.group(1)]
        _recv = E(argn[0], cx); _as = [E(a, cx) for a in argn[1:-1]]
        cx.last_ret = None
        if _nm == 'get_Item' and len(_as) == 1: return f'{_recv}[{_as[0]}]'
        if _nm == 'set_Item' and len(_as) == 2: return f'{_recv}[{_as[0]}] = {_as[1]}'
        if _nm.startswith(('get_', 'set_')): raise Reject('genprop')
        if _nm == 'Add' and len(_as) == 3 and _as[2] == '2': _as = _as[:2]
        _r = f'{_recv}.{_nm}(' + ', '.join(_as) + ')'
        if _nm in ('ContainsKey', 'Contains', 'Remove', 'TryGetValue', 'Equals', 'ContainsValue'): _r = f'({_r} ? 1 : 0)'
        return _r
    _vt = re.fullmatch(r'\(\*\((\w+)->klass->vtable\)\.(?:_\d+_|v)(\w+)\.methodPtr\)', re.sub(r'\s+', '', T(f)))
    if _vt and _vt.group(2) != 'unknown' and argn and T(strip_parens(argn[0])) == _vt.group(1):
        _o = 'this' if _vt.group(1) == '__this' else _vt.group(1)
        _nm = _vt.group(2)
        _rest = argn[1:]
        if _rest and re.search(r'\.method$|^0$|^\(MethodInfo', T(strip_parens(_rest[-1]))): _rest = _rest[:-1]
        if _o != 'this': cx.used.add(_o)
        if _nm.startswith('set_') and len(_rest) == 1:
            return f'{_o}.{_nm[4:]} = {E(_rest[0], cx)}'
        if _nm.startswith('get_') and not _rest:
            return f'{_o}.{_nm[4:]}'
        if _nm in ('Equals', 'GetHashCode', 'ToString', 'Dispose', 'MoveNext', 'Clear', 'Add', 'Remove', 'Contains', 'GetEnumerator') or _nm[:1].isupper():
            return f'{_o}.{_nm}(' + ', '.join(E(x, cx) for x in _rest) + ')'
    if f.type == 'identifier' and T(f).startswith('System_Number__'):
        _nm = T(f)[len('System_Number__'):]
        _ps = [x for x in argn]
        # trailing MethodInfo argument (0) is optional
        if _nm in ('FormatInt32', 'FormatInt64', 'FormatSingle', 'FormatDouble') and len(_ps) >= 3:
            _ty = {'FormatInt32': 'int', 'FormatInt64': 'long', 'FormatSingle': 'float', 'FormatDouble': 'double'}[_nm]
            _fm = strip_parens(_ps[1])
            _v = E(_ps[0], cx); cx.last_ret = None
            if is_null(_fm) or T(_fm) == '0': return f'(({_ty})({_v})).ToString()'
            return f'(({_ty})({_v})).ToString({E(_ps[1], cx)})'
        if _nm in ('ParseInt32', 'ParseSingle', 'ParseInt64') and len(_ps) >= 2:
            _ty = {'ParseInt32': 'int', 'ParseSingle': 'float', 'ParseInt64': 'long'}[_nm]
            cx.last_ret = None
            return f'{_ty}.Parse({E(_ps[0], cx)})'
        if _nm in ('TryParseInt32', 'TryParseInt64') and len(_ps) >= 4:
            _ty = 'int' if _nm == 'TryParseInt32' else 'long'
            _o = strip_parens(_ps[3])
            if _o.type == 'pointer_expression' and T(_o).startswith('&'): _o = strip_parens(_o.child_by_field_name('argument'))
            if _o.type == 'identifier' and T(_o) not in cx.locals: raise Reject('tryparse')
            _on = T(_o) if _o.type == 'identifier' else E(_o, cx)
            if _o.type == 'identifier':
                _lt = cx.locals.get(T(_o), '').replace('*', '').strip()
                if _lt not in ('int', 'int32_t', 'long', 'longlong', 'int64_t', 'undefined4', 'uint'): raise Reject('tryparse')
                cx.used.add(T(_o))
            cx.last_ret = None
            return f'{_ty}.TryParse({E(_ps[0], cx)}, out {_on})'
        raise Reject('number:' + _nm[:10])
    _vm = re.match(r'^\(\*\(?(\w+)->klass->vtable\)?\._\d+_(\w+)\.methodPtr\)$', re.sub(r'\s+', '', T(f)))
    if _vm and _vm.group(2) != 'unknown' and len(argn) >= 2:
        _recv = E(argn[0], cx)
        _vals = [E(a, cx) for a in argn[1:-1]]
        cx.last_ret = None
        _mn = _vm.group(2)
        if _mn.startswith('op_'): raise Reject('vop')
        return emit_instance_call(_mn, _recv, _vals)
    if f.type == 'identifier' and T(f) == 'ISINST' and len(argn) == 2:
        cx.last_ret = None
        return '(' + E(argn[0], cx) + ' is ' + typeinfo_cs(T(argn[1])) + ')'
    if f.type == 'identifier' and T(f) == 'FUN_18011de60' and len(argn) == 2:
        tm = re.match(r'^(\w+)_TypeInfo$', T(argn[0]))
        v = strip_parens(argn[1])
        if v.type == 'pointer_expression' and T(v).startswith('&'): v = v.child_by_field_name('argument')
        if tm and v.type == 'number_literal':
            _k = tm.group(1); _lit = T(v); cx.last_ret = None
            if _k == 'bool': return '((object)(' + ('false' if _lit in ('0', '0.0') else 'true') + '))'
            if _k == 'int': return '((object)(int)' + _lit + ')'
            if _k == 'float': return '((object)(float)' + _lit + ')'
            _en = CLASSES.get(_k, '').replace('/', '.') or (_k if _k in ENUMS else '')
            if _en and _en in ENUMS and re.fullmatch(r'0x[0-9a-fA-F]+|\d+', _lit): return '((object)(' + _en + ')' + _lit + ')'
            raise Reject('box:lit:' + _k[:8])
        if not tm or v.type != 'identifier': raise Reject('box')
        nm = T(v); lt = cx.locals.get(nm, '').replace('*', '').strip()
        kind = tm.group(1)
        INTS = {'int', 'int32_t', 'uint', 'undefined4', 'uint32_t', 'long'}
        if kind == 'int' and lt in INTS: expr = f'(object)(int)({E(v, cx)})'
        elif kind == 'float' and lt == 'float': expr = f'(object)({E(v, cx)})'
        elif kind == 'bool' and lt in ('char', 'bool', 'byte'): expr = f'(object)Cv.B({E(v, cx)})'
        elif kind == 'long' and lt in ('longlong', 'int64_t', 'ulonglong', 'undefined8'): expr = f'(object)(long)({E(v, cx)})'
        elif CLASSES.get(kind) and CLASSES[kind].replace('/', '.') in ENUMS and lt in INTS: expr = f'(object)({CLASSES[kind].replace(chr(47), chr(46))})({E(v, cx)})'
        elif cx.override.get(nm, '').replace('.', '_') == kind: expr = f'(object)({nm})'
        else: raise Reject('box:' + kind[:10] + ':' + lt[:8])
        cx.last_ret = None
        return '(' + expr + ')'
    infos = None
    if f.type == 'identifier':
        name = T(f)
        if name in THROW: raise Reject('throwcall')
        if name == 'FUN_SETCOLOR' and len(argn) == 5:
            return f'((UnityEngine.UI.Graphic){E(argn[0], cx)}).color = new UnityEngine.Color(' + ', '.join(T(a) + 'f' for a in argn[1:]) + ')'
        if name == 'Cv_HasNext' and len(argn) == 3:
            return f'Cv.HasNext({E(argn[0], cx)}, ref {T(strip_parens(argn[1]))[1:]}, ref {T(strip_parens(argn[2]))[1:]})'
        if name == 'FUN_180002540' and len(argn) in (2, 3) and (len(argn) == 2 or 'List<int>_Contains' in T(argn[2])):
            return f'{E(argn[0], cx)}.Contains({E(argn[1], cx)})'
        if name == 'FUN_1800025f0' and len(argn) == 3 and re.search(r'_ContainsKey__$', T(argn[2])):
            return f'{E(argn[0], cx)}.ContainsKey({E(argn[1], cx)})'
        if name == 'FUN_18010dcc0' and len(argn) == 2:
            ti = T(strip_parens(argn[0]))
            m = re.match(r'^(\w+?)___TypeInfo$', ti)
            if not m: raise Reject('arrti')
            el = m.group(1)
            simple = {'object': 'object', 'string': 'string', 'int': 'int', 'float': 'float', 'byte': 'byte', 'bool': 'bool', 'int32': 'int', 'System_Int32': 'int', 'System_String': 'string', 'System_Object': 'object', 'System_Single': 'float', 'System_Byte': 'byte', 'System_Boolean': 'bool'}
            cs = simple.get(el) or (el if el in ('char','long','double','short','uint','ulong','sbyte','ushort','decimal') else '') or (CLASSES.get(el) or '').replace('/', '.')
            if not cs: raise Reject('arrcls:' + el[:20])
            return f'new {cs}[{E(argn[1], cx)}]'
        gm = generic_method_name(argn[-1]) if argn else None
        if gm and gm != '_ctor' and not gm.endswith('ctor'):
            if len(argn) < 2: raise Reject('genstatic')
            vals = [E(a, cx) for a in argn[:-1]]
            return emit_instance_call(gm, vals[0], vals[1:])
        _mm = re.match(r'^(\w+?)__(\w+)<[\w,]+>$', name)
        _la = strip_parens(argn[-1]) if argn else None
        if _mm and _la is not None and _la.type == 'identifier':
            _g = re.match(r'^Method_(\w+)<([\w]+)>__$', T(_la))
            if _g and _g.group(1) == _mm.group(1) + '_' + _mm.group(2) and len(argn) == 2:
                _g = type('G', (), {'group': lambda self, i, _g=_g, _mm=_mm: _mm.group(2) if i == 1 else _g.group(2)})()
                _t = resolve_short(_g.group(2))
                if not _t: raise Reject('gent:' + _g.group(2)[:16])
                _t = _t.replace('/', '.')
                _r = E(argn[0], cx)
                if _mm.group(1) == 'UnityEngine_Component' or _mm.group(1) == 'UnityEngine_GameObject':
                    cx.last_ret = _t; cx.generic_t = _t
                    return f'{_r}.{_g.group(1)}<{_t}>()'
        if _mm and _la is not None and _la.type == 'identifier' and _mm.group(1) == 'UIFindHelper':
            _g2 = re.match(r'^Method_UIFindHelper_(\w+)<([\w]+)>__$', T(_la))
            if _g2 and _g2.group(1) == _mm.group(2) and len(argn) == 3 and resolve_short(_g2.group(2)):
                _t = resolve_short(_g2.group(2)).replace('/', '.')
                cx.last_ret = _t; cx.generic_t = _t
                return f'UIFindHelper.{_g2.group(1)}<{_t}>({E(argn[0], cx)}, {E(argn[1], cx)})'
        _gc = re.match(r'^UnityEngine_(?:Component|GameObject)__GetComponent<\w+>$', name)
        if _gc and len(argn) == 1 and getattr(cx, 'lhs_type', None):
            cx.last_ret = cx.lhs_type; cx.generic_t = cx.lhs_type
            return f'{E(argn[0], cx)}.GetComponent<{cx.lhs_type}>()'
        if '<' in name:
            if re.search(r'ArrayEmpty<string>$', name) and len(argn) == 1:
                cx.last_ret = None; return 'new object[0]'
            _gm = re.match(r'^(\w+)__GetPanel<(\w+)>$', name)
            if _gm and len(argn) == 3:
                _m3 = re.search(r'_GetPanel<(\w+)>__$', T(argn[2]))
                if _m3 and resolve_short(_m3.group(1)): _gm = re.match(r'^(\w+)__GetPanel<(\w+)>$', _gm.group(1) + '__GetPanel<' + _m3.group(1) + '>')
            if _gm and len(argn) == 3 and resolve_short(_gm.group(2)):
                _t = resolve_short(_gm.group(2)).replace('/', '.')
                cx.last_ret = _t; cx.generic_t = _t
                return f'{E(argn[0], cx)}.GetPanel<{_t}>((FrameWork.PanelName)({E(argn[1], cx)}))'
            _gm = re.match(r'^UnityEngine_(?:Component|GameObject)__GetComponent<(\w+)>$', name)
            if _gm and len(argn) == 2:
                _m2 = re.search(r'_GetComponent<(\w+)>__$', T(argn[1]))
                if _m2 and resolve_short(_m2.group(1)): _gm = re.match(r'^UnityEngine_(?:Component|GameObject)__GetComponent<(\w+)>$', 'UnityEngine_Component__GetComponent<' + _m2.group(1) + '>')
            if _gm and 1 <= len(argn) <= 2 and resolve_short(_gm.group(1)):
                _t = resolve_short(_gm.group(1)).replace('/', '.')
                cx.last_ret = _t; cx.generic_t = _t
                return f'{E(argn[0], cx)}.GetComponent<{_t}>()'
            _gm = re.match(r'^(UnityEngine_Resources|UnityEngine_AddressableAssets_Addressables|UnityEngine_JsonUtility)__(Load|LoadAsync|LoadAssetAsync|FromJson|Release)<(\w+)>$', name)
            if _gm and argn:
                _tn = _gm.group(3)
                _gi = re.match(r'^Method_\w+?_' + _gm.group(2) + r'<(\w+)>__$', T(argn[-1]))
                if _gi: _tn = _gi.group(1); _args = argn[:-1]
                else: _args = argn
                if _tn != 'object' and resolve_short(_tn) and CLASSES.get(_gm.group(1)):
                    _t = resolve_short(_tn).replace('/', '.')
                    if _gm.group(2) in ('Load', 'FromJson'): cx.last_ret = _t; cx.generic_t = _t
                    return CLASSES[_gm.group(1)].replace('/', '.') + f'.{_gm.group(2)}<{_t}>(' + ', '.join(E(a_, cx) for a_ in _args) + ')'
            _gm = re.match(r'^Extension__SetEnable<(\w+)>$', name)
            if _gm and len(argn) == 3 and resolve_short(_gm.group(1)):
                return f'Extension.SetEnable({E(argn[0], cx)}, {E(argn[1], cx)})'

            _gm = re.match(r'^UnityEngine_Object__Instantiate<object>$', name)
            _gi = re.match(r'^Method_UnityEngine_Object_Instantiate<(\w+)>__$', T(argn[-1])) if argn else None
            if _gm and _gi and 2 <= len(argn) <= 4 and resolve_short(_gi.group(1)):
                _t = resolve_short(_gi.group(1)).replace('/', '.')
                cx.last_ret = _t; cx.generic_t = _t
                return f'UnityEngine.Object.Instantiate<{_t}>(' + ', '.join(E(a_, cx) for a_ in argn[:-1]) + ')'
            if os.environ.get('GLOG'): open(os.environ['GLOG'], 'a', encoding='utf-8').write(re.sub(r'\s+', ' ', T(n))[:200] + '\n')
            raise Reject('gen:' + name[-14:])
        if name not in FUNCS and re.sub(r'[<>,]', '_', name) in FUNCS:
            name = re.sub(r'[<>,]', '_', name)
        if name not in FUNCS:
            if os.environ.get('FLOG') and name.startswith(('CONCAT','SUB84')): open(os.environ['FLOG'], 'a', encoding='utf-8').write(re.sub(r'\s+', ' ', T(n))[:200] + '\n')
            raise Reject('fn:' + name[:14])
        infos = [FUNCS[name] | {'c': name}]
    else:
        _rt = re.fullmatch(r'\*\*\(code\*\*\)\(\*(\w+)\+0x5e0\)', re.sub(r'\s+', '', T(strip_parens(f))))
        if _rt and len(argn) == 3 and T(strip_parens(argn[0])) == _rt.group(1) and re.sub(r'\s+', '', T(argn[2])) == '*(undefined8*)(*' + _rt.group(1) + '+0x5e8)':
            cx.used.add(_rt.group(1))
            return f'{_rt.group(1)}.text = {E(argn[1], cx)}'
        _vs = re.fullmatch(r'\*\((\w+)->klass->vtable\)\._\d+_(\w+)\.methodPtr', re.sub(r'\s+', '', T(strip_parens(f)).lstrip('(').rstrip(')')) ) if False else None
        _fs = re.sub(r'\s+', '', T(strip_parens(f)))
        _vs = re.fullmatch(r'\(?\*\((\w+)->klass->vtable\)\._\d+_(\w+)\.methodPtr\)?', _fs)
        if _vs and not argn and not _vs.group(2).startswith(('get_', 'set_', 'unknown', 'ShowList')):
            cx.used.add(_vs.group(1)); cx.last_ret = None
            return f'{_vs.group(1)}.{_vs.group(2)}()'
        infos = icall_info(f, cx)
        if not infos:
            if os.environ.get('ILOG'):
                _f = strip_parens(f); _m = re.match(r'^(?:DAT|PTR)_([0-9a-f]+)$', T(strip_parens(_f.child_by_field_name('argument')))) if _f.type == 'pointer_expression' else None
                open(os.environ['ILOG'], 'a', encoding='utf-8').write((cx.icalls.get(_m.group(1)) if _m else ('NOTDAT ' + ' '.join(T(_f).split())[:60])) or 'UNRESOLVED' + '\n')
                open(os.environ['ILOG'], 'a', encoding='utf-8').write(' || ' + re.sub(r'\s+', ' ', T(n))[:160] + '\n')
            raise Reject('icall')
    # drop trailing MethodInfo arg
    args = list(argn)
    if args and (is_null(args[-1]) or (strip_parens(args[-1]).type == 'number_literal' and T(strip_parens(args[-1])) == '0')) and len(args) > 0:
        pass
    # choose overload by arg count (without trailing method info)
    cand = None
    for inf in infos:
        want = inf['n'] + (0 if inf['static'] else 1)
        if len(args) == want: cand = inf; a2 = args; break
        if len(args) == want + 1: cand = inf; a2 = args[:-1]; break
    if cand is None:
        # trailing literal-0 args (MethodInfo / defaulted params): trim and retry
        _a3 = list(args)
        while _a3 and strip_parens(_a3[-1]).type == 'number_literal' and T(strip_parens(_a3[-1])) == '0':
            _a3.pop()
            for inf in infos:
                want = inf['n'] + (0 if inf['static'] else 1)
                if len(_a3) == want: cand = inf; a2 = _a3; break
            if cand is not None: break
    if cand is None and args:
        _f0 = strip_parens(args[0])
        while _f0.type == 'cast_expression': _f0 = strip_parens(_f0.child_by_field_name('value'))
        if _f0.type == 'pointer_expression' and T(_f0).startswith('&'):
            _a5 = list(args[1:])
            while True:
                for inf in infos:
                    want = inf['n'] + (0 if inf['static'] else 1)
                    if inf['static'] and len(_a5) == want: cand = inf; a2 = _a5; break
                if cand is not None or not _a5 or not (strip_parens(_a5[-1]).type == 'number_literal' and T(strip_parens(_a5[-1])) == '0'): break
                _a5.pop()
    if cand is None and infos and infos[0]['cls'] == 'System.String' and infos[0]['m'] == 'Concat':
        _a4 = list(args)
        while _a4 and strip_parens(_a4[-1]).type == 'number_literal' and T(strip_parens(_a4[-1])) == '0': _a4.pop()
        if 2 <= len(_a4) <= 4:
            return 'string.Concat(' + ', '.join(f'(object){E(x, cx)}' if False else E(x, cx) for x in _a4) + ')'
    if cand is None and infos and infos[0].get('cls'):
        for inf0 in infos[:1]:
            for (_st, _n, _rt) in dump_overloads(inf0['cls'], inf0['m']):
                if _st != inf0['static']: continue
                if len(args) == _n + (0 if _st else 1): cand = dict(inf0, n=_n, ret=_rt); a2 = args; break
                if len(args) == _n + (0 if _st else 1) + 1: cand = dict(inf0, n=_n, ret=_rt); a2 = args[:-1]; break
            if cand is not None: break
    if cand is None and infos and infos[0].get('static') and infos[0].get('m') in ('op_Equality', 'op_Inequality') and len(args) == 1:
        cand = dict(infos[0]); a2 = args
    if cand is None:
        if os.environ.get('ARGLOG'): open(os.environ['ARGLOG'], 'a', encoding='utf-8').write(re.sub(r'\s+', ' ', T(n))[:150] + ' || ' + ';'.join(f"{i['cls']}.{i['m']}/{i['n']}{'s' if i['static'] else ''}" for i in infos)[:80] + '\n')
        raise Reject('argc')
    inf = cand
    cls, m = inf['cls'].replace('/', '.'), inf['m']
    if m == '.ctor': raise Reject('ctor')
    if '`' in cls or '<' in cls: raise Reject('generic')
    if '<' in m and re.search(r'<(object|T|[A-Z])[,>]', m): raise Reject('genshared')
    _inj = m.endswith('_Injected')
    vals = []
    for a in a2:
        _aa = strip_parens(a)
        while _aa.type == 'cast_expression': _aa = strip_parens(_aa.child_by_field_name('value'))
        if _inj and _aa.type == 'pointer_expression' and T(_aa).startswith('&') and strip_parens(_aa.child_by_field_name('argument')).type == 'identifier':
            _nm2 = T(strip_parens(_aa.child_by_field_name('argument')))
            if m.startswith('set_') and cx.override.get(_nm2) is None and _nm2 not in cx.gen_local: raise Reject('ptr')
            cx.used.add(_nm2); vals.append(_nm2)
        else: vals.append(E(a, cx))
    if _inj: m = m[:-9]
    if cls == 'UnityEngine.Animator' and m in _ANIM_ALIAS: m = _ANIM_ALIAS[m]
    sg = SIGS.get(str(inf.get('addr')))
    if sg and not m.startswith('op_'):
        pt = sg['p']; off = 0 if inf['static'] else 1
        if len(pt) == len(vals) - off:
            for i, t in enumerate(pt):
                j = i + off; v = vals[j]
                if t == 'bool':
                    vals[j] = {'0': 'false', '1': 'true'}.get(v) or f'Cv.B({v})'
                elif t in ENUMS and v not in ('null',):
                    vals[j] = f'({resolve_short(t) or t}){v}'
                elif v == '0' and t not in PRIMS_CS and t not in ENUMS and not t.endswith('[]') and t[0].isupper() and t not in ('Vector2', 'Vector3', 'Quaternion', 'Color', 'Rect', 'Matrix4x4', 'Vector4', 'Bounds', 'IntPtr', 'Int32', 'Single'):
                    vals[j] = 'default'
    cx.last_ret = None
    if not sg and inf.get('ret'):
        try:
            _irt = ctype_to_cs(inf['ret'])
        except Exception:
            _irt = None
        if _irt and _irt not in PRIMS_CS and '<' not in _irt and not _irt.endswith('[]') and ('.' in _irt or len(_irt) > 1):
            cx.last_ret = _irt
    if sg:
        r = sg['r']
        if r not in PRIMS_CS and '<' not in r and len(r) > 1 and not r.endswith('[]'):
            cx.last_ret = r
    if m.startswith('op_'):
        return optable(m, vals)
    MAPPED = {('UnityEngine.Input', 'GetKeyDownInt'): 'UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode){0})',
              ('UnityEngine.Input', 'GetKeyInt'): 'UnityEngine.Input.GetKey((UnityEngine.KeyCode){0})',
              ('UnityEngine.Input', 'GetKeyUpInt'): 'UnityEngine.Input.GetKeyUp((UnityEngine.KeyCode){0})',
              ('UnityEngine.Random', 'RandomRangeInt'): 'UnityEngine.Random.Range({0}, {1})',
              ('UnityEngine.SystemInfo', 'GetPhysicalMemoryMB'): 'UnityEngine.SystemInfo.systemMemorySize',
              ('UnityEngine.SystemInfo', 'GetGraphicsMemorySize'): 'UnityEngine.SystemInfo.graphicsMemorySize'}
    mp = MAPPED.get((cls, m))
    if mp and inf['static']: return mp.format(*vals)
    if inf['static'] and cls == 'UnityEngine.AudioSource' and m == 'PlayHelper' and vals: return f'{vals[0]}.Play()'
    if inf['static'] and cls == 'UnityEngine.MonoBehaviour' and m == 'InvokeDelayed' and len(vals) == 4:
        return f'{vals[0]}.Invoke({vals[1]}, {vals[2]})' if vals[3] in ('0', '0f', '0.0f') else f'{vals[0]}.InvokeRepeating({vals[1]}, {vals[2]}, {vals[3]})'
    if inf['static']:
        if m.startswith('get_') and not vals: return f'{cls}.{m[4:]}'
        if m.startswith('set_') and len(vals) == 1: return f'({cls}.{m[4:]} = {vals[0]})'
        return f'{cls}.{m}({", ".join(vals)})'
    recv = vals[0]
    if m == 'GetParent' and len(vals) == 1: return f'{recv}.parent'
    if cls.endswith('UI.Toggle') and m == 'Set' and len(vals) in (2, 3):
        _cb = vals[2] if len(vals) == 3 else 'true'
        return f'{recv}.SetIsOnWithoutNotify({vals[1]})' if _cb in ('0', 'false') else f'({recv}.isOn = {vals[1]})'
    if m.startswith('get_') and len(vals) == 1: return f'{recv}.{m[4:]}'
    if m.startswith('set_') and len(vals) == 2: return f'({recv}.{m[4:]} = {vals[1]})'
    return f'{recv}.{m}({", ".join(vals[1:])})'


def optable(m, v):
    two = {'op_Equality': '==', 'op_Inequality': '!=', 'op_Addition': '+', 'op_Subtraction': '-', 'op_Multiply': '*', 'op_Division': '/',
           'op_GreaterThan': '>', 'op_LessThan': '<', 'op_GreaterThanOrEqual': '>=', 'op_LessThanOrEqual': '<='}
    if m in ('op_Equality', 'op_Inequality') and len(v) == 1: v = [v[0], 'null']
    if m in ('op_Equality', 'op_Inequality') and len(v) == 2:
        v = ['null' if x == '0' else x for x in v]   # Unity Object == null is passed as (obj, 0)
    if m in two and len(v) == 2: return f'({v[0]} {two[m]} {v[1]})'
    if m == 'op_UnaryNegation' and len(v) == 1: return f'(-{v[0]})'
    if m in ('op_Implicit', 'op_Explicit') and len(v) == 1: return f'({v[0]})'
    raise Reject('op:' + m)



# ---------- allocation / generic helpers ----------
ALLOC_FN = 'FUN_18011e230'


_PRIMS = {'int','float','double','bool','string','long','uint','byte','short','char','object','ulong','sbyte','ushort'}
def _ti_arg(a):
    a = a.strip()
    if a in _PRIMS: return a
    m = re.match(r'^(.*?)<(.*)>$', a)
    if m:
        base = _ti_arg(m.group(1)); inner = _ti_args(m.group(2))
        return f'{base}<{inner}>' if base and inner else None
    f = CLASSES.get(a)
    if f: return f.replace('/', '.')
    if a in ('GameObject','Sprite','Transform','Text','Scene','LoadSceneMode','Object'): return 'UnityEngine.' + ('SceneManagement.' if a in ('Scene','LoadSceneMode') else ('UI.' if a == 'Text' else '')) + a
    if a == 'AsyncOperationHandle': return 'UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle'
    return None
def _ti_args(s):
    parts = s.split('_C__'); out = []
    for x in parts:
        r = _ti_arg(x)
        if r is None: return None
        out.append(r)
    return ', '.join(out)
def _generic_ti(n):
    if n == 'string': return 'string'
    m = re.match(r'^(System_Collections_Generic_Dictionary|System_Action|System_Func|UnityEngine_Events_UnityAction)<(.*)>$', n)
    if not m: return None
    base = m.group(1).replace('_', '.')
    a = _ti_args(m.group(2))
    return f'{base}<{a}>' if a else None


def typeinfo_cs(name):
    m = re.match(r'^(.*)_TypeInfo$', name)
    if not m: raise Reject('ti')
    n = m.group(1)
    key = re.sub(r'[<>,]', '_', n)
    full = CLASSES.get(key) or CLASSES.get(n)
    if not full:
        _g = _generic_ti(n)
        if _g: return _g
    if not full and os.environ.get('TILOG'): open(os.environ['TILOG'],'a',encoding='utf-8').write(n+'\n')
    if not full: raise Reject('ticlass:' + n[:24])
    return full.replace('/', '.')


def is_methodinfo_arg(a):
    a = strip_parens(a)
    if is_null(a): return True
    t = T(a)
    return t in ('0', '0x0') or t.startswith('Method_') or t.startswith('PTR_')


def decode_off(n):
    """pointer_expression `*(T *)(var + 0xNN)` -> (var_identifier, offset) or None"""
    if n.type != 'pointer_expression': return None
    _m = re.match(r'^\*\(\w[\w ]*\*\)&(\w+)\[1\]\.(klass|monitor)$', re.sub(r'\s+', ' ', T(n)).replace('* )', '*)'))
    if _m: return _m.group(1), (0x10 if _m.group(2) == 'klass' else 0x18)
    a = strip_parens(n.child_by_field_name('argument'))
    while a.type == 'cast_expression': a = strip_parens(a.child_by_field_name('value'))
    if a.type != 'binary_expression' or T(a.child_by_field_name('operator')) != '+': return None
    l, r = strip_parens(a.child_by_field_name('left')), strip_parens(a.child_by_field_name('right'))
    while l.type == 'cast_expression': l = strip_parens(l.child_by_field_name('value'))
    if l.type == 'identifier' and r.type == 'number_literal':
        try: return T(l), int(T(r), 0)
        except ValueError: return None
    return None


def obj_class(var, cx):
    """C# class of an object variable from its declared Ghidra type (X_o *) or __this"""
    if var == '__this': return getattr(cx, 'thiscls', None)
    t = cx.locals.get(var)
    if t:
        m = re.match(r'^(\w+)_o\s*\*$', t.strip())
        if m:
            c = CLASSES.get(m.group(1))
            if c: return c.replace('/', '.')
    return None


def is_delegate_type(cs):
    return cs.split('<')[0].replace('/', '.') in DELEGS


def method_of_sym(sym):
    m = re.match(r'^Method_(.*)_(<\w+>\w*)__$', sym)
    if not m: return None
    return m.group(2).replace('<', '_').replace('>', '_')


def alloc_target(e):
    """expression_statement node `v = (T*)FUN_18011e230(X_TypeInfo);` -> (var, TypeInfoName) or None"""
    if e.type != 'expression_statement' or not e.named_children: return None
    a = e.named_children[0]
    if a.type != 'assignment_expression': return None
    l, r = a.child_by_field_name('left'), a.child_by_field_name('right')
    if l.type != 'identifier': return None
    r = strip_parens(r)
    while r.type == 'cast_expression': r = strip_parens(r.child_by_field_name('value'))
    if r.type != 'call_expression': return None
    f = r.child_by_field_name('function')
    if f.type != 'identifier' or T(f) != ALLOC_FN: return None
    al = [c for c in r.child_by_field_name('arguments').named_children]
    if not al: return None
    return T(l), T(strip_parens(al[0]))


def ctor_call(e, var):
    """expression_statement `X___ctor(var, args..)` -> (fname, arg nodes) or None"""
    if e.type != 'expression_statement' or not e.named_children: return None
    c = e.named_children[0]
    if c.type != 'call_expression': return None
    f = c.child_by_field_name('function')
    if f.type != 'identifier' or not re.search(r'__+ctor$', T(f)): return None
    al = list(c.child_by_field_name('arguments').named_children)
    if not al or T(strip_parens(al[0])) != var: return None
    return T(f), al[1:]


GEN_METHOD = re.compile(r'^Method_.*>_(\w+?)__$')


def generic_method_name(a):
    a = strip_parens(a)
    if a.type != 'identifier': return None
    m = GEN_METHOD.match(T(a))
    return m.group(1) if m else None


def emit_instance_call(m, recv, vals):
    if m == 'get_Item' and len(vals) == 1: return f'{recv}[{vals[0]}]'
    if m == 'set_Item' and len(vals) == 2: return f'({recv}[{vals[0]}] = {vals[1]})'
    if m.startswith('get_') and not vals: return f'{recv}.{m[4:]}'
    if m.startswith('set_') and len(vals) == 1: return f'({recv}.{m[4:]} = {vals[0]})'
    if m.startswith('op_'): raise Reject('genop')
    return f'{recv}.{m}({", ".join(vals)})'


# ---------- statements ----------
def is_throw_stmt(s):
    """statement that only calls throw helpers"""
    if s.type == 'compound_statement':
        kids = [c for c in s.named_children if c.type != 'comment']
        return bool(kids) and all(is_throw_stmt(k) for k in kids)
    if s.type == 'expression_statement':
        e = s.named_children[0] if s.named_children else None
        if e is not None and e.type == 'call_expression':
            f = e.child_by_field_name('function')
            return f.type == 'identifier' and (T(f) in THROW or T(f).startswith('System_ThrowHelper__Throw'))
        if e is not None and e.type == 'assignment_expression':
            r = e.child_by_field_name('right')
            if r.type == 'call_expression':
                f = r.child_by_field_name('function')
                return f.type == 'identifier' and T(f) in THROW
    return False


def lazy_init_cond(c):
    t = T(c)
    return bool(re.match(r"^\(?\s*DAT_\w+\s*==\s*'\\0'\s*\)?$", t) or re.match(r'^\(?\s*(?:DAT|PTR)_\w+\s*==\s*\((?:code|icall_\w+) \*\)0x0\s*\)?$', t)
                or 'cctor_finished' in t or 'bitflags' in t)


def struct_pat(kids, i):
    """pV = (T*)Func(&tmp, ...); a = *pV; [b = *(T*)(pV + 1);]  -> (pV, call node, a, [indexes to skip])"""
    c = kids[i]
    if c.type != 'expression_statement' or not c.named_children or c.named_children[0].type != 'assignment_expression': return None
    a_ = c.named_children[0]
    l_ = strip_parens(a_.child_by_field_name('left')); r_ = strip_parens(a_.child_by_field_name('right'))
    while r_.type == 'cast_expression': r_ = strip_parens(r_.child_by_field_name('value'))
    if l_.type != 'identifier' or r_.type != 'call_expression': return None
    fn = r_.child_by_field_name('function')
    if fn.type != 'identifier': return None
    al = r_.child_by_field_name('arguments').named_children
    if not al: return None
    f0 = strip_parens(al[0])
    while f0.type == 'cast_expression': f0 = strip_parens(f0.child_by_field_name('value'))
    if not (f0.type == 'pointer_expression' and T(f0).startswith('&') and strip_parens(f0.child_by_field_name('argument')).type == 'identifier'): return None
    pv = T(l_); first = None; skip = []
    for j in range(i + 1, min(len(kids), i + 7)):
        k = kids[j]
        if k.type != 'expression_statement' or not k.named_children or k.named_children[0].type != 'assignment_expression': continue
        aa = k.named_children[0]; ll = strip_parens(aa.child_by_field_name('left')); rr = strip_parens(aa.child_by_field_name('right'))
        if ll.type != 'identifier': continue
        rt = T(rr)
        if first is None and re.fullmatch(r'\*\s*' + re.escape(pv), rt): first = T(ll); skip.append(j); continue
        if first is not None and re.search(r'\*\s*\(\s*\w+\s*\*\)\s*\(\s*' + re.escape(pv) + r'\s*\+\s*1\s*\)', rt): skip.append(j)
    if first is None: return None
    return pv, r_, first, skip


def S(n, cx, out, ind):
    p = '\t' * ind
    ty = n.type
    if ty == 'comment': return
    if ty == 'compound_statement':
        kids = [c for c in n.named_children if c.type != 'comment']
        i = 0
        sskip = set()
        while i < len(kids):
            if i in sskip: i += 1; continue
            c = kids[i]
            _ct = ' '.join(T(c).split())
            _lc = re.fullmatch(r'if \(0 < (\w+)\) \{ System_Array__Clear\(\((\w+)->fields\)\._items, ?0, ?\1, ?0\); \(\2->fields\)\._size = 0; \}', _ct)
            if not _lc:
                _l2 = re.fullmatch(r'if \(0 < \((\w+)->fields\)\._size\) \{ System_Array__Clear\(\(\1->fields\)\._items, ?0\); \(\1->fields\)\._size = 0; \}', _ct)
                if _l2 and _l2.group(1) in cx.locals:
                    cx.used.add(_l2.group(1)); out.append(p + f'{_l2.group(1)}.Clear();'); i += 1; continue
            if _lc and _lc.group(2) in cx.locals:
                cx.used.add(_lc.group(2)); out.append(p + f'{_lc.group(2)}.Clear();'); i += 1; continue
            _vm = re.fullmatch(r'(\w+) = &\(\w+->fields\)\._version;', _ct)
            if _vm: cx.verdrop.add(_vm.group(1)); i += 1; continue
            _gm = re.fullmatch(r'(\w+) = \*\(undefined8 ?\*\*\) ?\(\*\(longlong ?\*\) ?\(\*\(longlong ?\*\) ?\( ?Method_(\S+?)__ \+ 0x18 ?\) \+ 0xc0 ?\) \+ 0x[0-9a-f]+\);', _ct)
            if _gm:
                _b = _gm.group(2)
                _mm = re.fullmatch(r'(.+?)_((?:get|set)_[A-Za-z0-9]+|[A-Za-z][A-Za-z0-9]*)', _b)
                if _mm and '.ctor' not in _b:
                    if not hasattr(cx, 'genm'): cx.genm = {}
                    cx.genm[_gm.group(1)] = _mm.group(2); i += 1; continue
            _fa = re.fullmatch(r'(\w+) = &\((\w+)->fields\)\.(\w+);', _ct)
            if _fa and re.match(r'^(float|int|uint|undefined4)\s*\*$', cx.locals.get(_fa.group(1), '').strip()) and _fa.group(1) not in cx.verdrop:
                if not hasattr(cx, 'falias'): cx.falias = {}
                cx.falias[_fa.group(1)] = '(%s->fields).%s' % (_fa.group(2), _fa.group(3)); i += 1; continue
            _vm2 = re.fullmatch(r'\*(\w+) = \*\1 \+ 1;', _ct)
            if _vm2 and _vm2.group(1) in cx.verdrop: i += 1; continue
            _sp = struct_pat(kids, i)
            if _sp is not None:
                _pv, _callnode, _a, _b = _sp
                _ex = E(_callnode, cx)
                _rt = cx.last_ret
                _rt = {'Vector3': 'UnityEngine.Vector3', 'Vector2': 'UnityEngine.Vector2', 'Quaternion': 'UnityEngine.Quaternion', 'Color': 'UnityEngine.Color', 'Vector4': 'UnityEngine.Vector4', 'Rect': 'UnityEngine.Rect', 'Bounds': 'UnityEngine.Bounds'}.get(_rt, _rt)
                if _rt and _rt in ('UnityEngine.Vector3', 'UnityEngine.Vector2', 'UnityEngine.Quaternion', 'UnityEngine.Color', 'UnityEngine.Vector4', 'UnityEngine.Rect', 'UnityEngine.Bounds'):
                    out.append(p + f'{_a} = {_ex};'); settype(cx, _a, _rt)
                    sskip.update(_b); i += 1; continue
                raise Reject('structret')
            at = alloc_target(c)
            if at is not None:
                _cs = typeinfo_cs(at[1]).replace('/', '.')
                if is_delegate_type(_cs):
                    j = i + 1; syms = {}; meth = None; target = None; used_idx = []
                    while j < len(kids) and j < i + 8:
                        k = kids[j]
                        if k.type == 'expression_statement' and k.named_children and k.named_children[0].type == 'assignment_expression':
                            a_ = k.named_children[0]; l_, r_ = strip_parens(a_.child_by_field_name('left')), strip_parens(a_.child_by_field_name('right'))
                            while r_.type == 'cast_expression': r_ = strip_parens(r_.child_by_field_name('value'))
                            if l_.type == 'identifier' and r_.type == 'identifier' and T(r_).startswith('Method_'):
                                syms[T(l_)] = T(r_); used_idx.append(j); j += 1; continue
                            _ie = re.match(r'^(\w+)\[(\d)\]\.(klass|monitor)$', re.sub(r'\s+', '', T(l_)))
                            if _ie and _ie.group(1) == at[0]:
                                _off = 0x10 * int(_ie.group(2)) + (8 if _ie.group(3) == 'monitor' else 0)
                                _rr = r_
                                if _rr.type == 'pointer_expression' and T(_rr).startswith('*'): _rr = strip_parens(_rr.child_by_field_name('argument'))
                                if _off == 0x28 and _rr.type == 'identifier':
                                    meth = syms.get(T(_rr)) or (T(_rr) if T(_rr).startswith('Method_') else None)
                                elif _off == 0x10 and _rr.type == 'identifier' and T(_rr).startswith('Method_') and meth is None: meth = T(_rr)
                                elif _off == 0x20: target = strip_parens(a_.child_by_field_name('right'))
                                used_idx.append(j); j += 1; continue
                            _fe = re.match(r'^\(?(\w+)->fields\)?\.super\.super\.(method_ptr|method|m_target)$', re.sub(r'\s+', '', T(l_)))
                            if _fe and _fe.group(1) == at[0]:
                                _rr = r_
                                if _rr.type == 'pointer_expression' and T(_rr).startswith('*'): _rr = strip_parens(_rr.child_by_field_name('argument'))
                                if _fe.group(2) == 'method_ptr' and _rr.type == 'identifier':
                                    meth = syms.get(T(_rr)) or (T(_rr) if T(_rr).startswith('Method_') else None)
                                elif _fe.group(2) == 'm_target': target = strip_parens(a_.child_by_field_name('right'))
                                used_idx.append(j); j += 1; continue
                            d_ = decode_off(l_)
                            if d_ and d_[0] == at[0]:
                                rr = r_
                                if rr.type == 'pointer_expression' and T(rr).startswith('*'): rr = strip_parens(rr.child_by_field_name('argument'))
                                if d_[1] == 0x28 and rr.type == 'identifier':
                                    meth = syms.get(T(rr)) or (T(rr) if T(rr).startswith('Method_') else None)
                                elif d_[1] == 0x20: target = strip_parens(a_.child_by_field_name('right'))
                                used_idx.append(j); j += 1; continue
                        break
                    mn = method_of_sym(meth) if meth else None
                    if not mn and meth and '<' not in meth:
                        _body = meth[len('Method_'):-2] if meth.endswith('__') else None
                        if _body:
                            for _sp in [m_.start() for m_ in re.finditer('_', _body)][::-1]:
                                if _body[:_sp] in CLASSES and re.fullmatch(r'[A-Za-z]\w*', _body[_sp + 1:]): mn = _body[_sp + 1:]; break
                    if meth is None and syms and len(syms) == 1: meth = list(syms.values())[0]; mn = method_of_sym(meth)
                    if (not mn or target is None) and meth and getattr(cx, 'thiscls', None):
                        _ms = re.match(r'^Method_(\w+?)_(\w+?)__$', meth)
                        _tc = cx.thiscls.split('.')[-1].replace('<', '_').replace('>', '_')
                        if _ms and '<' not in meth and meth.startswith('Method_' + _tc + '_') and _ms.group(1) == _tc and target is None:
                            out.append(p + f'{at[0]} = new {_cs}({_ms.group(2)});')
                            settype(cx, at[0], _cs)
                            skip = set(used_idx); i += 1
                            while i < len(kids) and i in skip: i += 1
                            continue
                    if not mn or target is None:
                        if os.environ.get('DLOG'): print('DELEG', at, meth, mn, target is None, syms, used_idx, j)
                        raise Reject('delegate')
                    tg = E(target, cx)
                    _mc2 = re.match(r'^Method_(.+?)_<>c_<\w+>\w*__$', meth or '')
                    if _mc2:
                        _oc2 = _mc2.group(1)
                        for _cn2 in (_oc2, '_'.join(_oc2.split('_')[1:]), '_'.join(_oc2.split('_')[2:])):
                            if _cn2 and _cn2 + '__c' in _C_CLASSES():
                                tg = f'(({_cn2}__c){tg})'; break
                    out.append(p + f'{at[0]} = new {_cs}({tg}.{mn});')
                    settype(cx, at[0], _cs)
                    skip = set(used_idx); i += 1
                    while i < len(kids) and i in skip: i += 1
                    continue
                if i + 1 < len(kids) and ctor_call(kids[i + 1], at[0]) is None and _cs in CFIELDS:
                    out.append(p + f'{at[0]} = new {_cs}();'); settype(cx, at[0], _cs); cx.objcls[at[0]] = _cs
                    i += 1; continue
                if _cs in ('UnityEngine.WaitForEndOfFrame', 'UnityEngine.WaitForFixedUpdate'):
                    out.append(p + f'{at[0]} = new {_cs}();'); settype(cx, at[0], 'object'); i += 1; continue
                if i + 1 < len(kids) and _cs in ('UnityEngine.WaitForSeconds', 'UnityEngine.WaitForSecondsRealtime'):
                    _kt = ' '.join(T(kids[i + 1]).split()).replace('* )', '*)')
                    _mw = re.fullmatch(r'\*\((?:undefined4|float) ?\*\)(?:&' + re.escape(at[0]) + r'\[1\]\.klass|\(' + re.escape(at[0]) + r' \+ 0x10\)) = (0x[0-9a-fA-F]+|\d+);', _kt)
                    _mf = re.fullmatch(r'\*\((?:float|undefined4) ?\*\)&' + re.escape(at[0]) + r'\[1\]\.klass = ([A-Za-z_]\w*);', _kt)
                    if _mf and not _mw:
                        out.append(p + f'{at[0]} = new {_cs}((float)({E(strip_parens(kids[i + 1].named_children[0].child_by_field_name("right")), cx)}));'); settype(cx, at[0], 'object')
                        sskip.add(i + 1); i += 1; continue
                    if _mw:
                        import struct as _st
                        _fv = _st.unpack('<f', _st.pack('<I', int(_mw.group(1), 0) & 0xffffffff))[0]
                        out.append(p + f'{at[0]} = new {_cs}({_fv!r}f);'); settype(cx, at[0], 'object')
                        sskip.add(i + 1); i += 1; continue
                if i + 1 >= len(kids): raise Reject('alloc')
                _zj = i + 1; _zeat = []
                while _zj < len(kids) and _zj < i + 6 and re.fullmatch(r'\(' + re.escape(at[0]) + r'->fields\)\.\w+ = (?:\([\w\* ]+\))?(?:0x0|0|0\.0|false);', ' '.join(T(kids[_zj]).split())):
                    _zeat.append(_zj); _zj += 1
                if _zeat and _zj < len(kids) and ctor_call(kids[_zj], at[0]) is not None:
                    _zc = ctor_call(kids[_zj], at[0])
                    if len(_zc[1]) <= 2:
                        out.append(p + f'{at[0]} = new {typeinfo_cs(at[1])}();'); settype(cx, at[0], typeinfo_cs(at[1]))
                        sskip.update(_zeat); sskip.add(_zj); i += 1; continue
                cc = ctor_call(kids[i + 1], at[0])
                if cc is None:
                    # zero-initialising writes and the empty Object..ctor thunk after an allocation are no-ops in C#
                    _j = i + 1; _eat = []; _ok = False
                    while _j < len(kids) and _j < i + 12:
                        _k = kids[_j]
                        _kt = ' '.join(T(_k).split())
                        _mz = re.fullmatch(r'\*\(\w[\w ]*\*\)(?:&' + re.escape(at[0]) + r'\[1\]\.(?:klass|monitor)|\(' + re.escape(at[0]) + r' \+ 0x[0-9a-f]+\)) = 0;', _kt.replace('* )', '*)'))
                        if _mz: _eat.append(_j); _j += 1; continue
                        if re.fullmatch(r'FUN_18000a950\(' + re.escape(at[0]) + r'\);', _kt): _eat.append(_j); _ok = True; _j += 1; break
                        break
                    if _ok:
                        out.append(p + f'{at[0]} = new {typeinfo_cs(at[1])}();'); settype(cx, at[0], typeinfo_cs(at[1]))
                        if _cs in CFIELDS: cx.objcls[at[0]] = _cs
                        sskip.update(_eat); i += 1; continue
                if cc is None and re.fullmatch(r'FUN_[0-9a-f]+\(' + re.escape(at[0]) + r'\);', ' '.join(T(kids[i + 1]).split())) and typeinfo_cs(at[1]).startswith('System.Collections.Generic.'):
                    _gt0 = typeinfo_cs(at[1])
                    out.append(p + f'{at[0]} = new {_gt0}();'); settype(cx, at[0], _gt0)
                    sskip.add(i + 1); i += 1; continue
                if cc is None and _cs not in CFIELDS and _cs in ALLF and _noparamctor(_cs) and not _cs.startswith('System.'):
                    _m_ = {}; _c_ = _cs; _g_ = 0
                    while _c_ and _c_ in ALLF and _g_ < 8:
                        for _o_, _n_ in (ALLF[_c_].get('f') or {}).items(): _m_.setdefault(int(_o_), _n_)
                        _c_ = ALLF[_c_].get('base'); _g_ += 1
                    if _m_: CFIELDS[_cs] = _m_
                if cc is None and _cs in CFIELDS and _noparamctor(_cs) and not typeinfo_cs(at[1]).startswith('System.') and 'FUN_' not in T(kids[i + 1]) and 'Method_' not in T(kids[i + 1]):
                    out.append(p + f'{at[0]} = new {typeinfo_cs(at[1])}();'); settype(cx, at[0], typeinfo_cs(at[1]))
                    cx.objcls[at[0]] = _cs
                    i += 1; continue
                if cc is None:
                    if os.environ.get('ALOG'): print('ALLOC', at[1], '|', ' '.join(T(kids[i+1]).split())[:160])
                    raise Reject('alloc')
                if _cs in CFIELDS: cx.objcls[at[0]] = _cs; settype(cx, at[0], _cs)
                fname, al = cc
                if fname in FUNCS: al = al[:FUNCS[fname]['n']]
                elif al and is_methodinfo_arg(al[-1]): al = al[:-1]
                out.append(p + f'{at[0]} = new {typeinfo_cs(at[1])}(' + ', '.join(E(a, cx) for a in al) + ');')
                i += 2; continue
            S(c, cx, out, ind); i += 1
        return
    if ty == 'declaration':
        return
    if ty == 'labeled_statement':
        lab = n.child_by_field_name('label')
        if T(lab) in _THROWLABELS:
            out.append(p + 'throw new System.NullReferenceException();')
            return
        out.append(p + T(lab) + ': ;')
        for c in n.named_children:
            if c.type not in ('statement_identifier', 'comment'): S(c, cx, out, ind)
        return
    if ty == 'goto_statement':
        lab = n.child_by_field_name('label')
        if T(lab) in _THROWLABELS:
            out.append(p + 'throw new System.NullReferenceException();')
            return
        out.append(p + 'goto ' + T(lab) + ';')
        return
    if ty == 'expression_statement':
        if not n.named_children: return
        e = n.named_children[0]
        # skip throw helper calls
        if is_throw_stmt(n): return
        if re.match(r'^\w+\s*=\s*FUN_18011e1[0-9a-f]{2}\(', T(e)) and re.search(r'element_class|\*plVar\w+ \+ 0x\w+', T(e)): return
        if ctor_call(n, '__this') is not None:
            out.append(p + '// base constructor call omitted'); return
        _e0 = strip_parens(e)
        if _e0.type == 'assignment_expression':
            _rr = strip_parens(_e0.child_by_field_name('right'))
            while _rr.type == 'cast_expression': _rr = strip_parens(_rr.child_by_field_name('value'))
            if _rr.type == 'call_expression' and _rr.child_by_field_name('function').type == 'identifier' and T(_rr.child_by_field_name('function')) in ('System_Globalization_NumberFormatInfo__get_CurrentInfo', 'System_Globalization_NumberFormatInfo__GetInstance'):
                return   # provider objects are not needed: number formatting/parsing is mapped to culture-default ToString/Parse
        es = E(e, cx)
        if strip_parens(e).type not in ('call_expression', 'assignment_expression', 'update_expression'):
            es = '_ = ' + es
        elif strip_parens(e).type == 'call_expression' and re.match(r'^[\w\.]+\.[A-Za-z_]\w*$', es):
            es = '_ = ' + es
        if es.startswith('(') and es.endswith(')'):
            d = 0; whole = True
            for i, ch in enumerate(es):
                d += (ch == '(') - (ch == ')')
                if d == 0 and i < len(es) - 1: whole = False; break
            if whole: es = es[1:-1]
        out.append(p + es + ';'); return
    if ty == 'return_statement':
        if n.named_children:
            out.append(p + 'return ' + E(n.named_children[0], cx) + ';')
        else:
            out.append(p + 'return;')
        return
    if ty == 'if_statement':
        cond = n.child_by_field_name('condition')
        c = strip_parens(cond) if cond.type == 'parenthesized_expression' else cond
        cons = n.child_by_field_name('consequence')
        alt = n.child_by_field_name('alternative')
        if lazy_init_cond(c) or (is_throw_stmt(cons) and alt is None):
            return
        if is_throw_stmt(cons) and alt is not None:
            # if (bad) throw; else { ... }  -> just the else body
            S(alt.named_children[0] if alt.type == 'else_clause' else alt, cx, out, ind); return
        if getattr(cx, 'flat', False):
            cx.flatn = getattr(cx, 'flatn', 0) + 1
            _k = cx.flatn
            _ce = E(c, cx)
            out.append(p + f'if (!({_ce})) goto __F{"E" if alt is not None else "N"}{_k};')
            S(cons, cx, out, ind)
            if alt is not None:
                out.append(p + f'goto __FN{_k};')
                out.append(p + f'__FE{_k}: ;')
                S(alt.named_children[0] if alt.type == 'else_clause' else alt, cx, out, ind)
            out.append(p + f'__FN{_k}: ;')
            return
        out.append(p + f'if ({E(c, cx)}) {{')
        S(cons, cx, out, ind + 1)
        if alt is not None:
            body = alt.named_children[0] if alt.type == 'else_clause' else alt
            if body.type == 'if_statement' and not lazy_init_cond(strip_parens(body.child_by_field_name('condition'))):
                out.append(p + '} else')
                sub = []
                S(body, cx, sub, ind)
                out.extend(sub)
                return
            out.append(p + '} else {')
            S(body, cx, out, ind + 1)
        out.append(p + '}')
        return
    if ty == 'while_statement':
        cond = n.child_by_field_name('condition')
        c = strip_parens(cond)
        out.append(p + f'while ({E(c, cx)}) {{')
        S(n.child_by_field_name('body'), cx, out, ind + 1)
        out.append(p + '}'); return
    if ty == 'do_statement':
        out.append(p + 'do {')
        S(n.child_by_field_name('body'), cx, out, ind + 1)
        out.append(p + f"}} while ({E(strip_parens(n.child_by_field_name('condition')), cx)});"); return
    if ty == 'for_statement':
        _ini = n.child_by_field_name('initializer'); _cnd = n.child_by_field_name('condition'); _upd = n.child_by_field_name('update')
        if _ini is not None and _ini.type not in ('assignment_expression', 'comma_expression'): raise Reject('for')
        if _upd is not None and _upd.type not in ('assignment_expression', 'update_expression', 'comma_expression'): raise Reject('for')
        _parts = lambda x: [] if x is None else ([y for y in x.named_children] if x.type == 'comma_expression' else [x])
        _fi = ', '.join(E(y, cx) for y in _parts(_ini))
        _fc2 = E(strip_parens(_cnd), cx) if _cnd is not None else ''
        _fu = ', '.join(E(y, cx) for y in _parts(_upd))
        out.append(p + f'for ({_fi}; {_fc2}; {_fu}) {{')
        S(n.child_by_field_name('body'), cx, out, ind + 1)
        out.append(p + '}'); return
    if ty == 'switch_statement':
        raise Reject('switch')
    if ty in ('break_statement', 'continue_statement'):
        out.append(p + ty.split('_')[0] + ';'); return
    raise Reject('stmt:' + ty)


# ---------- method level ----------
def method_chunks(cls):
    p = os.path.join(SRC, cls + '.c')
    t = open(p, encoding='utf-8', errors='replace').read()
    parts = t.split('// ==== ')
    icalls = {}
    m = re.search(r'// ICALLS (\{.*\})', t)
    if m:
        try: icalls = json.loads(m.group(1))
        except Exception: pass
    return [(x.split('\n', 1)[0], x.split('\n', 1)[1] if '\n' in x else '') for x in parts[1:]], icalls


_ANIM_ALIAS = {'SetBoolString': 'SetBool', 'SetFloatString': 'SetFloat', 'SetIntegerString': 'SetInteger', 'SetTriggerString': 'SetTrigger', 'ResetTriggerString': 'ResetTrigger',
               'GetBoolString': 'GetBool', 'GetFloatString': 'GetFloat', 'GetIntegerString': 'GetInteger', 'SetFloatStringDamp': 'SetFloat'}


def sig_param_types(body):
    """normalised type tokens of the managed parameters (excl. __this / MethodInfo)"""
    src = sanitize(re.sub(r'/\* WARNING[^*]*\*/', '', body.replace('\r', '')))
    root = PARSER.parse(src.encode('utf-8')).root_node
    fn = next((c for c in root.children if c.type == 'function_definition'), None)
    if fn is None: return None
    d = fn.child_by_field_name('declarator')
    while d is not None and d.type != 'function_declarator': d = d.child_by_field_name('declarator')
    if d is None: return None
    out = []
    for c in d.child_by_field_name('parameters').named_children:
        dd = c.child_by_field_name('declarator')
        while dd is not None and dd.type in ('pointer_declarator', 'array_declarator'): dd = dd.child_by_field_name('declarator')
        nm = T(dd) if dd is not None else ''
        if nm in ('__this', 'method'): continue
        ty = T(c.child_by_field_name('type')) if c.child_by_field_name('type') is not None else ''
        out.append(norm_type(ty))
    return out


_NT = {'int32_t': 'int', 'uint': 'int', 'int': 'int', 'uint32_t': 'int', 'float': 'float', 'char': 'bool', 'bool': 'bool', 'byte': 'bool', 'longlong': 'long', 'int64_t': 'long', 'double': 'double',
       'string': 'string', 'object': 'object', 'int32': 'int', 'boolean': 'bool', 'single': 'float', 'int64': 'long'}


def norm_type(t):
    t = re.sub(r'<.*', '', t.strip())
    t = re.sub(r'\[\]$', '', t)
    t = re.sub(r'_o$', '', t.replace('*', '').strip())
    t = t.split('.')[-1]
    t = re.sub(r'^.*_(?=[A-Z])', '', t) if '_' in t and t.split('_')[-1][:1].isupper() else t
    t = t.lower()
    t = {'string': 'string', 'str': 'string'}.get(t, t)
    return _NT.get(t, t)


def sig_param_names(body):
    """names of the managed parameters of the decompiled function (excl. __this and trailing MethodInfo)"""
    src = sanitize(re.sub(r'/\* WARNING[^*]*\*/', '', body.replace('\r', '')))
    root = PARSER.parse(src.encode('utf-8')).root_node
    fn = next((c for c in root.children if c.type == 'function_definition'), None)
    if fn is None: return None
    d = fn.child_by_field_name('declarator')
    while d is not None and d.type != 'function_declarator': d = d.child_by_field_name('declarator')
    if d is None: return None
    out = []
    for c in d.child_by_field_name('parameters').named_children:
        dd = c.child_by_field_name('declarator')
        while dd is not None and dd.type in ('pointer_declarator', 'array_declarator'): dd = dd.child_by_field_name('declarator')
        out.append(T(dd) if dd is not None else T(c))
    return [x for x in out if x not in ('__this', 'method')]


def sig_param_count(body):
    """number of managed parameters of the decompiled function (excludes __this and the trailing MethodInfo)"""
    src = sanitize(re.sub(r'/\* WARNING[^*]*\*/', '', body.replace('\r', '')))
    root = PARSER.parse(src.encode('utf-8')).root_node
    fn = next((c for c in root.children if c.type == 'function_definition'), None)
    if fn is None: return None
    d = fn.child_by_field_name('declarator')
    while d is not None and d.type != 'function_declarator': d = d.child_by_field_name('declarator')
    if d is None: return None
    ps = [T(c) for c in d.child_by_field_name('parameters').named_children]
    n = len(ps)
    if ps and 'MethodInfo' in ps[-1]: n -= 1
    if ps and '__this' in ps[0]: n -= 1
    return n



_COL_RE = re.compile(r'(\w+) = CONCAT44\(_UNK_([0-9a-f]+),_DAT_([0-9a-f]+)\);\s*(\w+) = CONCAT44\(_UNK_([0-9a-f]+),_UNK_([0-9a-f]+)\);\s*(\(\*\((\w+)->klass->vtable\)\._\d+_set_color\.methodPtr\))\s*\(\s*\8,\s*&\1,')


def _color_consts(src):
    import sys, os
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import pe_const
    def rep(m):
        vas = [int(m.group(i), 16) for i in (3, 2, 6, 5)]
        vs = [pe_const.f32(v) for v in vas]
        if any(v is None for v in vs): return m.group(0)
        lit = 'COLORV(%s)' % ','.join(repr(round(v, 6)) for v in vs)
        return '%s(%s, %s,' % (m.group(7), m.group(8), lit)
    src = _COL_RE.sub(rep, src)
    src = re.sub(r'\(\*\((\w+)->klass->vtable\)\._\d+_set_color\.methodPtr\)\s*\(\s*\1,\s*&(local_\w+),\s*\(\1->klass->vtable\)\._\d+_set_color\.method\)', r'UnityEngine_UI_Graphic__set_color(\1,\2,0)', src)
    return src

def translate(head, body, icalls):
    multi = set()
    for _try in range(5):
        try:
            return _translate(head, body, icalls, multi)
        except Conflict as c:
            multi.add(c.name)
    raise Reject('longconflict')


_HEAD = ''

def _translate(head, body, icalls, multi):
    global _HEAD
    _HEAD = head
    src = body.replace('\r', '')
    src = re.sub(r'/\* WARNING[^*]*\*/', '', src)
    icalls = dict(icalls)
    for m in re.finditer(r'if \((?:DAT|PTR)_([0-9a-f]+) == \((?:code|icall_\w+) \*\)0x0\) \{.*?FUN_180117fa0\(\s*"([^"]+)"\s*\).*?(?:DAT|PTR)_\1 = \w+;\s*\}', src, re.S):
        icalls[m.group(1)] = m.group(2)
    src = _color_consts(src)
    src = sanitize(src)
    tree = PARSER.parse(src.encode('utf-8'))
    root = tree.root_node
    fn = next((c for c in root.children if c.type == 'function_definition'), None)
    if fn is None: raise Reject('noparse')
    if root.has_error:
        if os.environ.get('PELOG'):
            def _fe(n_):
                if n_.type == 'ERROR' or n_.is_missing: return n_
                for c_ in n_.children:
                    r_ = _fe(c_)
                    if r_ is not None: return r_
            _e = _fe(root)
            if _e is not None:
                _t = src.encode('utf-8')[max(0,_e.start_byte-60):_e.end_byte+60].decode('utf-8','replace')
                open(os.environ['PELOG'],'a',encoding='utf-8').write(re.sub(r'\s+',' ',_t)+'\n')
        raise Reject('parse-error')
    decl = fn.child_by_field_name('declarator')
    cbody = fn.child_by_field_name('body')
    locals_ = {}
    arrs = set()
    for c in cbody.named_children:
        if c.type == 'declaration':
            t = T(c.child_by_field_name('type'))
            d = c.child_by_field_name('declarator')
            ptr = ''; isarr = False
            while d is not None and d.type in ('pointer_declarator', 'array_declarator', 'init_declarator'):
                if d.type == 'pointer_declarator': ptr += '*'
                if d.type == 'array_declarator': isarr = True
                d = d.child_by_field_name('declarator')
            if d is not None:
                locals_[T(d)] = t + ptr
                if isarr: arrs.add(T(d))
    cx = Ctx(icalls, locals_)
    _bt = T(cbody)
    try:
        _gotos = {}
        _labs = {}
        def _scan(nd):
            if nd.type == 'goto_statement': _gotos.setdefault(T(nd.child_by_field_name('label')), []).append(nd)
            if nd.type == 'labeled_statement':
                _p = nd.parent
                while _p is not None and _p.type != 'compound_statement': _p = _p.parent
                _labs[T(nd.child_by_field_name('label'))] = _p
            for _ch in nd.children: _scan(_ch)
        _scan(cbody)
        def _inside(nd, anc):
            while nd is not None:
                if nd.id == anc.id: return True
                nd = nd.parent
            return False
        cx.flat = any(_labs.get(l) is not None and _labs[l].id != cbody.id and any(not _inside(g, _labs[l]) for g in gs) for l, gs in _gotos.items())
    except Exception:
        cx.flat = False
    for _bn in list(cx.boolvars):
        if re.search(r'(?<![\w.>])%s\s*[-+*/]\s*[\w(]|[\w)]\s*[-+*/]\s*%s\b(?!\s*[-+*/]?=)' % (re.escape(_bn), re.escape(_bn)), _bt):
            cx.boolvars.discard(_bn)
    _tm = re.search(r'(\w+)_o \*\s*__this', head)
    cx.thiscls = (CLASSES.get(_tm.group(1)) or '').replace('/', '.') if _tm else None
    cx.arrs = arrs
    cx.multi = set(multi)
    for _n in multi: cx.gen_local[_n] = 'object'
    out = []
    _THROWLABELS.clear()
    def _walk(nd):
        if nd.type == 'labeled_statement':
            body = [c for c in nd.named_children if c.type not in ('statement_identifier', 'comment')]
            if body and all(is_throw_stmt(b) for b in body):
                _THROWLABELS.add(T(nd.child_by_field_name('label')))
        for ch in nd.children: _walk(ch)
    _walk(cbody)
    S(cbody, cx, out, 2)
    return '\n'.join(out), cx


if __name__ == '__main__':
    mode = sys.argv[1]
    if mode == 'show':
        cls = sys.argv[2]; want = sys.argv[3] if len(sys.argv) > 3 else None
        chunks, ic = method_chunks(cls)
        ok = 0
        for h, b in chunks:
            if want and want not in h: continue
            try:
                s, cx = translate(h, b, ic); ok += 1
                print(h[:90]); print(s); print()
            except Reject as r:
                print(h[:90], 'REJECT', r)
        print(ok, len(chunks))
    else:
        mx = int(sys.argv[2]) if len(sys.argv) > 2 else 10**9
        tot = ok = 0
        reasons = collections.Counter()
        classes = sorted(f[:-2] for f in os.listdir(SRC) if f.endswith('.c') and not f.endswith('.async.c'))[:mx]
        for c in classes:
            chunks, ic = method_chunks(c)
            for h, b in chunks:
                if 'MoveNext' in h: continue
                tot += 1
                try:
                    translate(h, b, ic); ok += 1
                except Reject as r:
                    reasons[str(r)[:28]] += 1
                except Exception as ex:
                    reasons['EXC ' + type(ex).__name__] += 1
        print(tot, ok)
        for k, v in reasons.most_common(45): print(v, k)
