"""Convert the static help/credit screens of FUN_004711dc (main.c) into JSON draw lists.
Usage: python menu_screens.py main.c PeterM.exe out.json"""
import json, re, sys, os
sys.path.insert(0, os.path.dirname(__file__))
from va_str import sections, read

LISTS = {'0x30c': 'menu', '0x310': 'game'}

def num(s, env):
    s = s.strip()
    if re.fullmatch(r'-?0x[0-9a-f]+|-?\d+', s): return int(s, 0)
    return env.get(s)

def parse(lines, exe, secs):
    env, rect, out = {}, None, []
    text = ' '.join(l.strip() for l in lines)
    for st in text.split(';'):
        st = re.sub(r'\s+\)', ')', re.split(r'[{}]', st)[-1].strip())
        st = re.sub(r'/\*.*?\*/', '', st)
        m = re.fullmatch(r'(\w+) = (-?0x[0-9a-f]+|-?\d+)', st)
        if m: env[m.group(1)] = int(m.group(2), 0); continue
        m = re.fullmatch(r'(\w+) = FUN_0045af0c\(\*\(int \*\)\(\*\(int \*\)\(param_1 \+ (0x30c|0x310)\) \+ 0x28\),(\w+)\)', st)
        if m: env[m.group(1)] = (LISTS[m.group(2)], num(m.group(3), env)); continue
        m = re.match(r'FUN_0040ed94\(([^,]+),([^,]+),([^,]+),[^,]+,([^)]+)\)', st)
        if m: rect = [num(m.group(i), env) for i in (1, 2, 3, 4)]; continue
        m = re.match(r'FUN_00469d18\((0x4[0-9a-f]+),([^,]+),([^,]+),([^,]+),.*,(\w+)\)$', st)
        if m:
            out.append({'op': 'text', 's': read(exe, secs, int(m.group(1), 16)), 'x': num(m.group(2), env),
                        'y': num(m.group(3), env), 'mode': num(m.group(4), env), 'a': num(m.group(5), env)}); continue
        m = re.match(r'FUN_0045a648\((\w+),[^,]+,([^,]+),([^,]+),([^)]+)\)', st)
        if m and isinstance(env.get(m.group(1)), tuple):
            lst, idx = env[m.group(1)]
            out.append({'op': 'img', 'list': lst, 'item': idx, 'x': num(m.group(2), env), 'pat': num(m.group(3), env), 'y': num(m.group(4), env)}); continue
        m = re.match(r'func_0x00469e00\([^,]+,(\w+),([^,)]+)', st)
        if m and isinstance(env.get(m.group(1)), tuple):
            lst, idx = env[m.group(1)]
            out.append({'op': 'stretch', 'list': lst, 'item': idx, 'pat': num(m.group(2), env), 'rect': rect, 'a': 255}); continue
        m = re.match(r'FUN_0045a6ec\((\w+),[^,]+,[^,]+,([^,]+),([^)]+)\)', st)
        if m and isinstance(env.get(m.group(1)), tuple):
            lst, idx = env[m.group(1)]
            out.append({'op': 'stretch', 'list': lst, 'item': idx, 'pat': num(m.group(3), env), 'rect': rect, 'a': num(m.group(2), env)}); continue
        if 'FUN_0045a740' in st or 'FUN_00455' in st or ('FUN_00469d18' in st and 'FUN_00469d18(0x4' not in st):
            out.append({'op': 'unparsed', 'src': st[:160]})
    return out

def main(src, exe_path, dst):
    L = open(src, encoding='utf-8', errors='replace').read().splitlines()
    exe = open(exe_path, 'rb').read(); secs = sections(exe)
    starts = {}
    for i, l in enumerate(L):
        m = re.match(r'\s*case (0x[0-9a-f]+):', l)
        if m and 1690 < i < 2400 and int(m.group(1), 16) >= 0xc9: starts[int(m.group(1), 16)] = i
        if re.match(r'\s*if \(iVar9 == 200\) \{', l): starts[200] = i
    screens = {}
    for k, s in starts.items():
        e = next(j for j in range(s, len(L)) if 'FUN_00459640' in L[j])
        screens[k] = parse(L[s:e], exe, secs)
    json.dump(screens, open(dst, 'w', encoding='utf-8'), indent=1, ensure_ascii=False)
    for k, v in sorted(screens.items()):
        print(k, len(v), 'unparsed:', sum(1 for d in v if d['op'] == 'unparsed'))
        for d in v:
            if d['op'] == 'unparsed': print('   ', d['src'])

if __name__ == '__main__':
    main(*sys.argv[1:4])
