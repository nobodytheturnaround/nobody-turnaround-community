"""Nobody account + cloud-save service (PLAN_MULTIPLAYER.md milestone M0).
Standard library only. Minimal data: username, salted scrypt password hash, save blobs. No e-mail, no IP storage.
Run:  python nobody_server.py [--port 8787] [--db nobody.db]
API (JSON unless noted):
  POST /register {username,password}            -> {ok}
  POST /login    {username,password}            -> {token}
  GET  /saves            (Bearer)               -> {saves:[{slot,version,size,created}]}
  PUT  /save/<slot>      (Bearer, raw body)     -> {ok,version}        keeps the last KEEP versions per slot
  GET  /save/<slot>      (Bearer, ?version=N)   -> raw bytes
  GET  /latest.json                              -> update manifest (file latest.json next to the server) for PLAN_UPDATES
"""
import argparse, hashlib, hmac, json, os, re, secrets, sqlite3, threading, time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import urlparse, parse_qs

KEEP = 5
MAX_SAVE = 8 * 1024 * 1024
TOKEN_TTL = 30 * 24 * 3600
USER_RE = re.compile(r'^[A-Za-z0-9_\-]{3,24}$')
LOCK = threading.Lock()
FAILS = {}           # (username) -> (count, first_time)   in-memory only, nothing persisted


def db_connect(path):
    c = sqlite3.connect(path, check_same_thread=False)
    c.executescript('''
    CREATE TABLE IF NOT EXISTS users(id INTEGER PRIMARY KEY, name TEXT UNIQUE COLLATE NOCASE, salt BLOB, hash BLOB, created INTEGER);
    CREATE TABLE IF NOT EXISTS tokens(token TEXT PRIMARY KEY, user_id INTEGER, expires INTEGER);
    CREATE TABLE IF NOT EXISTS saves(user_id INTEGER, slot TEXT, version INTEGER, data BLOB, created INTEGER, PRIMARY KEY(user_id, slot, version));
    ''')
    return c


def hash_pw(pw, salt):
    return hashlib.scrypt(pw.encode('utf-8'), salt=salt, n=2 ** 14, r=8, p=1, dklen=32)


class Handler(BaseHTTPRequestHandler):
    server_version = 'NobodyServer/0.1'
    db = None
    root = '.'

    def log_message(self, *a): pass   # no access logs (no IPs kept)

    # helpers
    def _send(self, code, body, ctype='application/json'):
        if isinstance(body, (dict, list)): body = json.dumps(body).encode()
        elif isinstance(body, str): body = body.encode()
        self.send_response(code); self.send_header('Content-Type', ctype); self.send_header('Content-Length', str(len(body))); self.end_headers(); self.wfile.write(body)

    def _body(self, limit):
        n = int(self.headers.get('Content-Length') or 0)
        if n > limit: raise ValueError('too large')
        return self.rfile.read(n)

    def _json(self):
        try: return json.loads(self._body(4096) or b'{}')
        except Exception: return None

    def _user(self):
        a = self.headers.get('Authorization', '')
        if not a.startswith('Bearer '): return None
        with LOCK:
            r = self.db.execute('SELECT user_id FROM tokens WHERE token=? AND expires>?', (a[7:], int(time.time()))).fetchone()
        return r[0] if r else None

    # routes
    def do_POST(self):
        p = urlparse(self.path).path
        d = self._json()
        if d is None: return self._send(400, {'ok': False, 'error': 'bad json'})
        u, pw = str(d.get('username', '')), str(d.get('password', ''))
        if p == '/register':
            if not USER_RE.match(u): return self._send(400, {'ok': False, 'error': 'username must be 3-24 letters/digits/_/-'})
            if len(pw) < 8 or len(pw) > 128: return self._send(400, {'ok': False, 'error': 'password must be 8-128 characters'})
            salt = secrets.token_bytes(16)
            with LOCK:
                try:
                    self.db.execute('INSERT INTO users(name,salt,hash,created) VALUES(?,?,?,?)', (u, salt, hash_pw(pw, salt), int(time.time()))); self.db.commit()
                except sqlite3.IntegrityError:
                    return self._send(409, {'ok': False, 'error': 'username taken'})
            return self._send(200, {'ok': True})
        if p == '/login':
            key = u.lower(); now = time.time()
            c, t0 = FAILS.get(key, (0, now))
            if now - t0 > 300: c, t0 = 0, now
            if c >= 8: return self._send(429, {'ok': False, 'error': 'too many attempts, wait a few minutes'})
            with LOCK:
                r = self.db.execute('SELECT id,salt,hash FROM users WHERE name=?', (u,)).fetchone()
            ok = bool(r) and hmac.compare_digest(hash_pw(pw, r[1]), r[2])
            if not ok:
                FAILS[key] = (c + 1, t0); return self._send(401, {'ok': False, 'error': 'wrong username or password'})
            FAILS.pop(key, None)
            tok = secrets.token_urlsafe(32)
            with LOCK:
                self.db.execute('INSERT INTO tokens VALUES(?,?,?)', (tok, r[0], int(now) + TOKEN_TTL)); self.db.commit()
            return self._send(200, {'ok': True, 'token': tok})
        self._send(404, {'ok': False, 'error': 'not found'})

    def do_GET(self):
        up = urlparse(self.path); p = up.path
        if p == '/latest.json':
            f = os.path.join(self.root, 'latest.json')
            return self._send(200, open(f, 'rb').read()) if os.path.exists(f) else self._send(404, {'ok': False})
        uid = self._user()
        if uid is None: return self._send(401, {'ok': False, 'error': 'login required'})
        if p == '/saves':
            with LOCK:
                rows = self.db.execute('SELECT slot,version,length(data),created FROM saves WHERE user_id=? ORDER BY slot,version DESC', (uid,)).fetchall()
            return self._send(200, {'ok': True, 'saves': [{'slot': a, 'version': b, 'size': c, 'created': d} for a, b, c, d in rows]})
        m = re.match(r'^/save/([A-Za-z0-9_\-]{1,32})$', p)
        if m:
            v = parse_qs(up.query).get('version', [None])[0]
            with LOCK:
                r = (self.db.execute('SELECT data FROM saves WHERE user_id=? AND slot=? AND version=?', (uid, m.group(1), int(v))) if v else
                     self.db.execute('SELECT data FROM saves WHERE user_id=? AND slot=? ORDER BY version DESC LIMIT 1', (uid, m.group(1)))).fetchone()
            return self._send(200, bytes(r[0]), 'application/octet-stream') if r else self._send(404, {'ok': False, 'error': 'no such save'})
        self._send(404, {'ok': False, 'error': 'not found'})

    def do_PUT(self):
        uid = self._user()
        if uid is None: return self._send(401, {'ok': False, 'error': 'login required'})
        m = re.match(r'^/save/([A-Za-z0-9_\-]{1,32})$', urlparse(self.path).path)
        if not m: return self._send(404, {'ok': False})
        try: data = self._body(MAX_SAVE)
        except ValueError: return self._send(413, {'ok': False, 'error': 'save too large'})
        with LOCK:
            r = self.db.execute('SELECT COALESCE(MAX(version),0) FROM saves WHERE user_id=? AND slot=?', (uid, m.group(1))).fetchone()
            ver = r[0] + 1
            self.db.execute('INSERT INTO saves VALUES(?,?,?,?,?)', (uid, m.group(1), ver, data, int(time.time())))
            self.db.execute('DELETE FROM saves WHERE user_id=? AND slot=? AND version<=?', (uid, m.group(1), ver - KEEP))
            self.db.commit()
        self._send(200, {'ok': True, 'version': ver})


def make_server(port, dbpath, root='.'):
    Handler.db = db_connect(dbpath); Handler.root = root
    return ThreadingHTTPServer(('127.0.0.1' if port else '127.0.0.1', port), Handler)


if __name__ == '__main__':
    ap = argparse.ArgumentParser(); ap.add_argument('--port', type=int, default=8787); ap.add_argument('--db', default='nobody.db')
    a = ap.parse_args()
    s = make_server(a.port, a.db, os.path.dirname(os.path.abspath(__file__)))
    print('listening on 127.0.0.1:%d (put a TLS reverse proxy in front for the internet)' % a.port)
    s.serve_forever()
