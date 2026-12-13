"""Stage 1 of the Ghidra-C -> C# translator: remove IL2CPP scaffolding noise from typed decompiler output.

usage: python g2cs_clean.py            -> writes out/clean2/<Class>.txt for every method, prints statistics
       python g2cs_clean.py <Class>    -> prints the cleaned methods of one class

Noise removed:
  * lazy-init blocks      if (DAT_x == '\0') { ... DAT_x = '\x01'; }
  * icall resolver blocks if (DAT_x == (code *)0x0) { ... FUN_180117fa0("Name") ... }   (the name is remembered: ICALLS[DAT_x])
  * null-check / bounds / type-check throw blocks  (blocks that only call FUN_18015bce0, FUN_18015bcd0, FUN_18015bf90 ...)
  * 'WARNING' comments, empty lines, unused local declarations
"""
import os, re, sys, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'out', 'decomp2', 'classes')
DST = os.path.join(ROOT, 'out', 'clean2')

THROWERS = ('FUN_18015bce0', 'FUN_18015bcd0', 'FUN_18015bf90', 'FUN_180115770', 'FUN_18015bd40',
            'System_ThrowHelper__', 'ThrowArgumentOutOfRange', 'FUN_180114c40', 'FUN_180116240')


def split_methods(text):
    parts = text.split('// ==== ')
    out = []
    for p in parts[1:]:
        head, _, body = p.partition('\n')
        out.append((head.strip(), body))
    return out


def block_end(lines, i):
    """lines[i] contains the opening '{' (at its end or next line). return index of matching '}' line."""
    depth = 0
    started = False
    j = i
    while j < len(lines):
        depth += lines[j].count('{') - lines[j].count('}')
        if '{' in lines[j]:
            started = True
        if started and depth <= 0:
            return j
        j += 1
    return len(lines) - 1


def clean_body(body, icalls):
    lines = [l.rstrip() for l in body.split('\n')]
    # drop comments
    lines = [l for l in lines if not l.strip().startswith('/* WARNING') and not l.strip().startswith('// WARNING')]
    out = []
    i = 0
    while i < len(lines):
        l = lines[i]
        s = l.strip()
        # lazy init block
        if re.match(r"if \(DAT_\w+ == '\\0'\)", s):
            e = block_end(lines, i)
            i = e + 1
            continue
        # icall resolver
        m = re.match(r'if \(DAT_(\w+) == \(code \*\)0x0\)', s)
        if m:
            e = block_end(lines, i)
            blk = '\n'.join(lines[i:e + 1])
            n = re.search(r'FUN_180117fa0\("([^"]+)"\)', blk)
            if n:
                icalls[m.group(1)] = n.group(1)
            i = e + 1
            continue
        # throw blocks: an if whose whole block only contains thrower calls
        if re.match(r'(if|else if) \(', s) or s.startswith('if ('):
            # find the block (may start on this line or following lines)
            j = i
            while j < len(lines) and '{' not in lines[j]:
                j += 1
            if j < len(lines) and j - i < 4:
                e = block_end(lines, j)
                inner = '\n'.join(lines[j + 1:e])
                inner_stmts = [x.strip() for x in inner.split('\n') if x.strip() and not x.strip().startswith('/*')]
                if inner_stmts and all(any(t in x for t in THROWERS) or re.match(r'\w+ = ', x) and 'FUN_18015bd40' in x
                                       or x.startswith('uVar') and 'FUN_18015bd40' in x
                                       for x in inner_stmts):
                    i = e + 1
                    # a following 'else' belongs to the dropped if: keep as plain block (rare) -> ignore
                    continue
        out.append(l)
        i += 1
    # remove bare thrower calls
    out = [l for l in out if not any(t + '(' in l and l.strip().startswith(t) for t in THROWERS)]
    # tidy blank lines
    res = []
    for l in out:
        if l.strip() == '' and (not res or res[-1].strip() == ''):
            continue
        res.append(l)
    return '\n'.join(res)


NOISE = re.compile(r'FUN_18011c660|PTR_thunk_FUN_18024c54c|\(DAT_1826bf4b8 \+ 0xb8\)|bitflags2|cctor_finished|\(DAT_1826bf490\)')


def score(body):
    """how much non-translatable material is left"""
    bad = 0
    bad += len(re.findall(r'\bgoto\b', body))
    bad += len(re.findall(r'\bFUN_\w+', body))
    bad += len(re.findall(r'\bDAT_\w+', body))
    bad += len(re.findall(r'\*\(\w+ \*\)', body))
    bad += len(re.findall(r'\bCONCAT\d+', body))
    bad += len(re.findall(r'\bparam_\d+', body))
    return bad


def main():
    os.makedirs(DST, exist_ok=True)
    only = sys.argv[1] if len(sys.argv) > 1 else None
    total = clean = nearly = 0
    for fn in sorted(os.listdir(SRC)):
        if not fn.endswith('.c') or fn.endswith('.async.c'):
            continue
        cls = fn[:-2]
        if only and cls != only:
            continue
        text = open(os.path.join(SRC, fn), encoding='utf-8', errors='replace').read()
        icalls = {}
        outs = []
        for head, body in split_methods(text):
            c = clean_body(body, icalls)
            # drop the declaration noise (locals) lines
            sc = score(c)
            total += 1
            clean += sc == 0
            nearly += sc <= 3
            outs.append('// ==== %s   [residue %d]\n%s\n' % (head, sc, c))
        with open(os.path.join(DST, cls + '.txt'), 'w', encoding='utf-8') as f:
            f.write('\n'.join(outs))
            f.write('\n// ICALLS ' + json.dumps(icalls) + '\n')
        if only:
            print('\n'.join(outs))
    print('methods', total, 'fully clean', clean, 'residue<=3', nearly)


if __name__ == '__main__':
    main()
