"""Download the asset parts from the GitHub release and unpack them into a Unity project folder.
usage: python restore_assets.py <owner/repo> <tag> <target_dir>"""
import sys, os, json, hashlib, urllib.request, zipfile

repo, tag, target = sys.argv[1:4]
base = f'https://github.com/{repo}/releases/download/{tag}/'
man = json.load(urllib.request.urlopen(base + 'assets_manifest.json'))
os.makedirs(target, exist_ok=True)
for p in man['parts']:
    dst = os.path.join(target, '_' + p['part'])
    print('downloading', p['part'], flush=True)
    urllib.request.urlretrieve(base + p['part'], dst)
    h = hashlib.sha256(open(dst, 'rb').read()).hexdigest() if p['size'] < (1 << 30) else None
    if h is None:
        hh = hashlib.sha256()
        with open(dst, 'rb') as f:
            for b in iter(lambda: f.read(8 << 20), b''): hh.update(b)
        h = hh.hexdigest()
    if h != p['sha256']: sys.exit('checksum mismatch: ' + p['part'])
    zipfile.ZipFile(dst).extractall(target); os.remove(dst)
print('restored into', target)
