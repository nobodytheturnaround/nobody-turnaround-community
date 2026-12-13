using UnityEngine;

public class NPCGossip : MonoBehaviour
{
	public bool isOpenGossip;

	public GameObject[] curnpcAyyar;

	public int typeid;

	internal Rect screenRect;

	internal Camera camera;

	internal ChatConfig chat;

	internal bool isView;

	internal int index;

	internal int chatindex;

	internal float timeinterval;

	internal float viewtime;

	internal INpcUISayBase npcSay;

	internal float ttemp;

	internal void Awake()
	{
		// AUTOGEN NPCGossip.Awake
		bool cVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SceneManager pFVar2 = default;
		System.Collections.Generic.List<NPCGossip> pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 != null))) && (Comma.Seq(pSVar3 = pFVar2.nPCGossips, pSVar3 != null))) {
			cVar4 = Cv.B(pSVar3.Contains(this));
			if (cVar4) {
				return;
			}
			pFVar1 = FrameWork.GameManager.Instance;
			if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 != null))) && (Comma.Seq(pSVar3 = pFVar2.nPCGossips, pSVar3 != null))) {
				pSVar3.Add(this);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
	}

	public void HideTopUI()
	{
	}

	internal void Start()
	{
	}

	public void Updatedata()
	{
	}

	public NPCGossip()
	{
	}
}
