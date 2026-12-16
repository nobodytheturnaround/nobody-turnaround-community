using System.Collections.Generic;
using UnityEngine;
using UnityEngine.AI;
using UnityEngine.ResourceManagement.AsyncOperations;

public class StallNode : MonoBehaviour
{
	public StallType CurStallType;

	[HideInInspector]
	public int MaxattractPeopleNum;

	public float AttractRange;

	public float UIHeight;

	[HideInInspector]
	public int CurAttrackNum;

	[HideInInspector]
	public Queue<NPCConfigData> curCheckNPC;

	[HideInInspector]
	public List<NPCConfigData> curattractNPC;

	internal float temptime;

	[HideInInspector]
	public List<GameObject> containChildNode;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public int NPCId;

	[HideInInspector]
	public StallBirthData birthdata;

	internal List<NPCDialogInfo> pCDialogInfos;

	internal DialogConf curDialogInfo;

	internal Transform StandPoint;

	internal Vector3 worldPosition;

	internal PlayerTopUI TopUI;

	internal GameObject panelTop;

	internal AsyncOperationHandle<GameObject> paneltophandle;

	public bool isDestroyCheckDistance;

	public bool isReadyDestroy;

	public bool ActiveApproach;

	public bool isToForwardMain;

	internal NavMeshAgent agent;

	internal NavMeshObstacle obstacle;

	internal Animator at;

	public bool isDay;

	public bool isDusk;

	public bool isNight;

	internal Transform _transform;

	internal bool isDisable;

	internal bool istask;

	internal bool ishour;

	internal bool isday;

	internal bool isIdle;

	internal float approachtime;

	public bool isTrigger;

	internal void Awake()
	{
		// AUTOGEN StallNode.Awake
		bool cVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SceneManager pFVar2 = default;
		System.Collections.Generic.List<StallNode> pSVar3 = default;
		UnityEngine.Transform pUVar6 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 == null))) || (Comma.Seq(pSVar3 = pFVar2.stallbirths, pSVar3 == null))) {
			throw new System.NullReferenceException();
		}
		cVar4 = Cv.B(pSVar3.Contains(this));
		if (!cVar4) {
			pFVar1 = FrameWork.GameManager.Instance;
			if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 == null))) || (Comma.Seq(pSVar3 = pFVar2.stallbirths, pSVar3 == null))) {
				throw new System.NullReferenceException();
			}
			pSVar3.Add(this);
		}
		pUVar6 = this.transform;
		this._transform = pUVar6;
		return;
		// END-AUTOGEN
	}

	internal void OnStart()
	{
	}

	public void Disable()
	{
		// AUTOGEN StallNode.Disable
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this.CheckTrigger(pFVar2.PlayerPrefab);
		return;
		// END-AUTOGEN
	}

	public void Relase()
	{
	}

	public void Init()
	{
	}

	internal void OnAnimatorMove()
	{
	}

	internal void CheckDestoryCondition(params object[] parms)
	{
	}

	internal void OnDestroy()
	{
	}

	public void UpdateData()
	{
	}

	public bool CheckIsTrigger()
	{
		return default;
	}

	public void CheckTrigger(GameObject go)
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	internal void GetTopUI()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN StallNode.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public void Enqueue(NPCConfigData data)
	{
	}

	public StallNode()
	{
	}

	internal void _003CGetTopUI_003Eb__49_0(Sprite o)
	{
	}
}
