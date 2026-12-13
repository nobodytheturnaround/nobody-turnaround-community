import time, collections
from nobodyctl import Game
g = Game()
print(g.state())
def has(name):
    return any(name in str(p) for p in g.panels())
t=time.time()
while not has('MenuPanel') and time.time()-t<90: time.sleep(2)
def clk(**k):
    for _ in range(10):
        try: return g.click(**k)
        except Exception as e: err=e; time.sleep(1.5)
    print('click fail',k,err)
clk(text='START'); time.sleep(2); clk(text='New game'); time.sleep(2)
print(g.buttons()[:10])
