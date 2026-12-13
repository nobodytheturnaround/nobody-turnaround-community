"""nobodyctl - command line / library client for the game's local control API (RemoteControl.cs).

Start the game with:   Nobody.exe --remote-control [--rc-port 18765]
Then:
    python nobodyctl.py state
    python nobodyctl.py buttons
    python nobodyctl.py click --text "Start"
    python nobodyctl.py open_panel --name ClassroomTestPanel --args 101
    python nobodyctl.py wait_panel ClassroomTestPanel --timeout 20
    python nobodyctl.py screenshot out.png
Library use:
    from nobodyctl import Game
    g = Game(); g.click(text="Start"); g.wait_panel("TrainingSchool")
The token/port are read from <LocalLow>/U_Ground/Nobody/remote_control.json (or set NOBODY_RC_FILE).
"""
import argparse, base64, json, os, sys, time, urllib.request

DEFAULT_FILE = os.path.join(os.path.expanduser('~'), 'AppData', 'LocalLow', 'U_Ground', 'Nobody', 'remote_control.json')


class Game:
    def __init__(self, rc_file=None, host='127.0.0.1'):
        info = json.load(open(rc_file or os.environ.get('NOBODY_RC_FILE') or DEFAULT_FILE))
        self.url = 'http://%s:%d/' % (host, info['port'])
        self.token = info['token']
        self._id = 0

    def call(self, cmd, **kw):
        self._id += 1
        body = dict(kw, cmd=cmd, id=self._id)
        req = urllib.request.Request(self.url, data=json.dumps(body).encode('utf-8'),
                                     headers={'X-Nobody-Token': self.token, 'Content-Type': 'application/json'})
        try:
            with urllib.request.urlopen(req, timeout=40) as r:
                resp = json.loads(r.read().decode('utf-8'))
        except urllib.error.HTTPError as e:
            resp = json.loads(e.read().decode('utf-8'))
        if not resp.get('ok'):
            raise RuntimeError('%s failed: %s' % (cmd, resp.get('error')))
        return resp.get('data')

    # --- observe
    def state(self): return self.call('state')
    def panels(self): return self.call('panels')
    def buttons(self): return self.call('buttons')
    def texts(self): return self.call('texts')
    def log(self, lines=50): return self.call('log', lines=lines)

    # --- act
    def click(self, **sel): return self.call('click', **sel)
    def open_panel(self, name, *args): return self.call('open_panel', name=name, args=list(args))
    def close_panel(self, name): return self.call('close_panel', name=name)
    def timescale(self, v): return self.call('timescale', value=v)

    def screenshot(self, path, downscale=1):
        d = self.call('screenshot', downscale=downscale)
        with open(path, 'wb') as f:
            f.write(base64.b64decode(d['png_base64']))
        return d['width'], d['height']

    # --- wait helpers (polling, so the game never blocks)
    def wait_panel(self, type_name, timeout=15, present=True):
        end = time.time() + timeout
        while time.time() < end:
            names = [p['type'] for p in self.panels()]
            if (type_name in names) == present:
                return True
            time.sleep(0.25)
        raise TimeoutError('panel %s did not %s within %ss' % (type_name, 'appear' if present else 'close', timeout))

    def wait_button(self, text, timeout=15):
        end = time.time() + timeout
        while time.time() < end:
            for b in self.buttons():
                if text.lower() in (b['text'] or '').lower():
                    return b
            time.sleep(0.25)
        raise TimeoutError('button containing %r not found within %ss' % (text, timeout))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('cmd')
    ap.add_argument('arg', nargs='?')
    ap.add_argument('--text'); ap.add_argument('--path'); ap.add_argument('--index', type=int)
    ap.add_argument('--name'); ap.add_argument('--args', nargs='*', default=[])
    ap.add_argument('--timeout', type=float, default=15); ap.add_argument('--lines', type=int, default=50)
    ap.add_argument('--value', type=float); ap.add_argument('--downscale', type=int, default=1)
    a = ap.parse_args()
    g = Game()
    c = a.cmd
    if c == 'click':
        sel = {k: v for k, v in (('text', a.text), ('path', a.path), ('index', a.index)) if v is not None}
        out = g.click(**sel)
    elif c == 'open_panel': out = g.open_panel(a.name, *a.args)
    elif c == 'close_panel': out = g.close_panel(a.name)
    elif c == 'wait_panel': out = g.wait_panel(a.arg, a.timeout)
    elif c == 'wait_button': out = g.wait_button(a.arg, a.timeout)
    elif c == 'screenshot': out = g.screenshot(a.arg or 'screenshot.png', a.downscale)
    elif c == 'log': out = g.log(a.lines)
    elif c == 'timescale': out = g.timescale(a.value)
    else: out = g.call(c)
    print(json.dumps(out, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()
