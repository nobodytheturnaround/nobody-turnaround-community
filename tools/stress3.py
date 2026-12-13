import time, collections
from nobodyctl import Game
g = Game()
def tp(): return [p['type'] for p in g.state()['panels']]
names=collections.Counter(); empty=0
for i in range(30):
    g.open_panel('ClassroomTestPanel',101); time.sleep(1.5)
    tx=[x for x in g.texts() if 'Test' in str(x)]
    if any('WG_' in str(x) for x in g.texts()) or tx: pass
    st=g.state()
    q=[p for p in st['panels'] if p['type']=='ClassroomTestPanel']
    # question object name
    objs=[x.get('path','') for x in g.buttons()]
    qn=[o for o in objs if 'Test' in o]
    if qn: names[qn[0].split('/')[1] if '/' in qn[0] else qn[0]]+=1
    else: empty+=1
    g.close_panel('ClassroomTestPanel'); time.sleep(0.7)
print('empty',empty,names)
print(g.log(30))
