"""Pack a Unity project folder into ~1.8 GB zip parts and upload them to a GitHub release. Resumable (state file).
usage: python publish_assets.py <project_dir> <owner/repo> <tag> <state.json> [--gh path\\to\\gh.exe]
Parts are named assets-NNN.zip. A manifest (assets_manifest.json: part, size, sha256, files) is uploaded last and printed."""
import sys, os, json, zipfile, hashlib, subprocess, time

LIMIT = int(1.8 * 1024 ** 3)
STORED_EXT = {'.png', '.jpg', '.jpeg', '.ogg', '.mp3', '.bundle', '.zip', '.mp4', '.webm', '.fsb'}


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        while True:
            b = f.read(8 << 20)
            if not b: break
            h.update(b)
    return h.hexdigest()


def main():
    proj, repo, tag, state_path = sys.argv[1:5]
    gh = sys.argv[sys.argv.index('--gh') + 1] if '--gh' in sys.argv else 'gh'
    work = os.path.join(os.path.dirname(os.path.abspath(state_path)), '_parts'); os.makedirs(work, exist_ok=True)
    state = json.load(open(state_path)) if os.path.exists(state_path) else {'done': [], 'next': 0}
    files = []
    for top in ('Assets', 'ProjectSettings', 'Packages'):
        for dp, _, fns in os.walk(os.path.join(proj, top)):
            for fn in fns: files.append(os.path.relpath(os.path.join(dp, fn), proj).replace('\\', '/'))
    files.sort()
    print(len(files), 'files; resuming at', state['next'], flush=True)
    r = subprocess.run([gh, 'release', 'view', tag, '--repo', repo], capture_output=True)
    if r.returncode != 0:
        subprocess.run([gh, 'release', 'create', tag, '--repo', repo, '--title', 'Extracted game assets (split archive)',
                        '--notes', 'Split zip parts of the extracted Unity project (Assets, ProjectSettings, Packages). Download every assets-NNN.zip plus assets_manifest.json and run tools/restore_assets.py. Parts are verified by SHA-256.'], check=True)
    i = state['next']
    while i < len(files):
        n = len(state['done']) + 1
        name = f'assets-{n:03d}.zip'; zp = os.path.join(work, name)
        first = i; cnt = 0
        with zipfile.ZipFile(zp, 'w', allowZip64=True) as z:
            while i < len(files):
                rel = files[i]; full = os.path.join(proj, rel)
                try: sz = os.path.getsize(full)
                except OSError: i += 1; continue
                if cnt and os.path.getsize(zp) + min(sz, LIMIT) > LIMIT * 1.05: break
                ext = os.path.splitext(rel)[1].lower()
                z.write(full, rel, compress_type=zipfile.ZIP_STORED if ext in STORED_EXT else zipfile.ZIP_DEFLATED, compresslevel=None if ext in STORED_EXT else 1)
                cnt += 1; i += 1
                if os.path.getsize(zp) >= LIMIT: break
        size = os.path.getsize(zp); digest = sha256(zp)
        for attempt in range(5):
            u = subprocess.run([gh, 'release', 'upload', tag, zp, '--repo', repo, '--clobber'], capture_output=True, text=True)
            if u.returncode == 0: break
            print('upload retry', attempt, u.stderr[-200:], flush=True); time.sleep(30)
        else:
            sys.exit('upload failed for ' + name)
        state['done'].append({'part': name, 'size': size, 'sha256': digest, 'files': cnt, 'first': first}); state['next'] = i
        json.dump(state, open(state_path, 'w'), indent=1)
        os.remove(zp)
        print(f'{name}: {cnt} files, {size / 2**20:.0f} MB uploaded; {i}/{len(files)}', flush=True)
    man = os.path.join(work, 'assets_manifest.json')
    json.dump({'repo': repo, 'tag': tag, 'parts': state['done']}, open(man, 'w'), indent=1)
    subprocess.run([gh, 'release', 'upload', tag, man, '--repo', repo, '--clobber'], check=True)
    print('DONE', flush=True)


main()
