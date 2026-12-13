import json, os, tempfile, threading, unittest, urllib.request, urllib.error
import nobody_server as ns

class T(unittest.TestCase):
    @classmethod
    def setUpClass(c):
        c.dir = tempfile.mkdtemp(); c.s = ns.make_server(0, os.path.join(c.dir, 't.db'), c.dir)
        c.port = c.s.server_address[1]; threading.Thread(target=c.s.serve_forever, daemon=True).start()
    @classmethod
    def tearDownClass(c): c.s.shutdown()
    def req(self, method, path, body=None, tok=None, raw=False):
        data = body if isinstance(body, bytes) else (json.dumps(body).encode() if body is not None else None)
        r = urllib.request.Request('http://127.0.0.1:%d%s' % (self.port, path), data=data, method=method)
        if tok: r.add_header('Authorization', 'Bearer ' + tok)
        try:
            with urllib.request.urlopen(r) as x: b = x.read(); return x.status, (b if raw else json.loads(b))
        except urllib.error.HTTPError as e: b = e.read(); return e.code, (b if raw else json.loads(b))
    def test_flow(self):
        self.assertEqual(self.req('POST', '/register', {'username': 'al', 'password': 'longenough1'})[0], 400)
        self.assertEqual(self.req('POST', '/register', {'username': 'alice', 'password': 'short'})[0], 400)
        self.assertEqual(self.req('POST', '/register', {'username': 'alice', 'password': 'longenough1'})[0], 200)
        self.assertEqual(self.req('POST', '/register', {'username': 'ALICE', 'password': 'longenough1'})[0], 409)
        self.assertEqual(self.req('POST', '/login', {'username': 'alice', 'password': 'wrongwrong'})[0], 401)
        st, d = self.req('POST', '/login', {'username': 'alice', 'password': 'longenough1'}); self.assertEqual(st, 200); tok = d['token']
        self.assertEqual(self.req('GET', '/saves')[0], 401)
        for i in range(7): st, d = self.req('PUT', '/save/slot1', b'data%d' % i, tok); self.assertEqual(d['version'], i + 1)
        st, b = self.req('GET', '/save/slot1', tok=tok, raw=True); self.assertEqual(b, b'data6')
        st, b = self.req('GET', '/save/slot1?version=5', tok=tok, raw=True); self.assertEqual(b, b'data4')
        self.assertEqual(self.req('GET', '/save/slot1?version=1', tok=tok, raw=True)[0], 404)   # pruned to last 5
        st, d = self.req('GET', '/saves', tok=tok); self.assertEqual(len(d['saves']), 5)
        # other user cannot see it
        self.req('POST', '/register', {'username': 'bob', 'password': 'longenough2'})
        tb = self.req('POST', '/login', {'username': 'bob', 'password': 'longenough2'})[1]['token']
        self.assertEqual(self.req('GET', '/save/slot1', tok=tb, raw=True)[0], 404)
    def test_lockout(self):
        self.req('POST', '/register', {'username': 'carol', 'password': 'longenough3'})
        codes = [self.req('POST', '/login', {'username': 'carol', 'password': 'badbadbad'})[0] for _ in range(10)]
        self.assertEqual(codes[-1], 429)
        self.assertEqual(self.req('POST', '/login', {'username': 'carol', 'password': 'longenough3'})[0], 429)
if __name__ == '__main__': unittest.main()
