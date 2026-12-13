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

	private float temptime;

	[HideInInspector]
	public List<GameObject> containChildNode;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public int NPCId;

	[HideInInspector]
	public StallBirthData birthdata;

	private List<NPCDialogInfo> pCDialogInfos;

	private DialogConf curDialogInfo;

	private Transform StandPoint;

	private Vector3 worldPosition;

	private PlayerTopUI TopUI;

	private GameObject panelTop;

	private AsyncOperationHandle<GameObject> paneltophandle;

	public bool isDestroyCheckDistance;

	public bool isReadyDestroy;

	public bool ActiveApproach;

	public bool isToForwardMain;

	private NavMeshAgent agent;

	private NavMeshObstacle obstacle;

	private Animator at;

	public bool isDay;

	public bool isDusk;

	public bool isNight;

	private Transform _transform;

	private bool isDisable;

	private bool istask;

	private bool ishour;

	private bool isday;

	private bool isIdle;

	private float approachtime;

	public bool isTrigger;

	private void Awake()
	{
	}

	private void OnStart()
	{
	}

	public void Disable()
	{
	}

	public void Relase()
	{
	}

	public void Init()
	{
	}

	private void OnAnimatorMove()
	{
	}

	private void CheckDestoryCondition(params object[] parms)
	{
	}

	private void OnDestroy()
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

	private void GetTopUI()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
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

	private void _003CGetTopUI_003Eb__49_0(Sprite o)
	{
	}
}
