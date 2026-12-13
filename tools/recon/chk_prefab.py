import re, os, collections
root=r'd:\Games\Nobody The turn around\work\UnityProject4\ExportedProject\Assets'
pf=root+r'\Res\SmallGame\RZRecruitmentTestGame\Prefabs\ClassroomTestPanel.prefab'
txt=open(pf,encoding='utf-8').read()
# guid -> asset path
g2p={}
for dp,_,fs in os.walk(root):
    for f in fs:
        if f.endswith('.prefab.meta'):
            m=re.search(r'guid: (\w+)',open(os.path.join(dp,f),encoding='utf-8',errors='ignore').read(600))
            if m: g2p[m.group(1)]=os.path.join(dp,f[:-5])
rt=re.search(r'guid: (\w+)',open(root+r'\Scripts\Assembly-CSharp\RTTopicCom.cs.meta').read()).group(1)
for name in ['KuaiJiTestQuestions','KuaiJiEnglishTestQuestions','DianHanTestQuestions','DianHanEnglishTestQuestions','QiXiuTestQuestions','QiXiuEnglishTestQuestions','ChuShiTestQuestions','ChuShiEnglishTestQuestions']:
    m=re.search(r'\n  %s:\n((?:  - \{.*\}\n)+)'%name,txt)
    guids=re.findall(r'guid: (\w+)',m.group(1))
    print(name)
    for i,g in enumerate(guids):
        p=g2p.get(g)
        if not p: print('  ',i,'MISSING asset',g); continue
        s=open(p,encoding='utf-8',errors='ignore').read()
        has=rt in s
        # topicState/mulAnswer/answerWord
        ans=re.search(r'answerWord: (.*)',s); mul=re.search(r'mulAnswer: (\d)',s); ts=re.search(r'topicState: (\d)',s)
        ph='m_image: \{fileID: 0\}' in s
        print('  ',i,os.path.basename(p),'RTTopicCom' if has else 'NO RTTopicCom','state',ts and ts.group(1),'mul',mul and mul.group(1),'ans',ans and ans.group(1)[:12],'NOIMG' if ph else '')
