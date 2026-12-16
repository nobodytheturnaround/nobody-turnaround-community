using System.Collections.Generic;
using UnityEngine;

public class SmallAreaStallNode : MonoBehaviour
{
	public NPCConf PCConf;

	public float UIHeight;

	public bool isHome;

	internal PlayerTopUI TopUI;

	internal Vector3 worldPosition;

	internal StallType CurStallType;

	internal List<NPCDialogInfo> pCDialogInfos;

	internal DialogConf curDialogInfo;

	public bool isTrigger;

	internal void Start()
	{
	}

	internal void OnEnable()
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN SmallAreaStallNode.OnDisable
		bool cVar4 = default;
		UnityEngine.Collider other = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		cVar4 = Cv.B((pFVar1 == null));
		if (!cVar4) {
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 == null))) {
				throw new System.NullReferenceException();
			}
			pUVar3 = pFVar2.PlayerPrefab;
			cVar4 = Cv.B((pUVar3 == null));
			if (!cVar4) {
				pFVar1 = FrameWork.GameManager.Instance;
				if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 == null))) || (Comma.Seq(pUVar3 = pFVar2.PlayerPrefab, pUVar3 == null))) {
					throw new System.NullReferenceException();
				}
				other = pUVar3.GetComponent<UnityEngine.Collider>();
				this.OnTriggerExit(other);
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void GetTopUI()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN SmallAreaStallNode.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	public void CheckTrigger(GameObject go)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	internal void OnDestroy()
	{
	}

	public SmallAreaStallNode()
	{
	}

	internal void _003CGetTopUI_003Eb__11_0(Sprite o)
	{
	}
}
