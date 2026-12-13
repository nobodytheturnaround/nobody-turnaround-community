using System.Collections.Generic;
using Sirenix.OdinInspector;
using UnityEngine;
using UnityEngine.AI;

public class NPCConfigData : SerializedMonoBehaviour
{

	[HideInInspector]
	public int totalProbably;

	private NPCState _curstate;

	private Vector2 minmaxspeed;

	public Dictionary<StallType, int> stallattackprobably;

	private NavMeshAgent ag;

	private float lastspeed;

	private float attackTemptime;

	private NPCNormal npcnoraml;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public int NPCId;

	private List<NPCDialogInfo> pCDialogInfos;

	private GameObject PlayerPrefab;

	private Animator at;

	private float destroydistance;

	private Transform mtransform;

	public bool isIdle;

	public float playerstep;

	private Vector3 lastpos;

	public GameObject targetattractTemp;

	[HideInInspector]
	public NPCState curstate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void OnAnimatorMove()
	{
	}

	public void Init()
	{
	}

	public bool isGroupNPC()
	{
		return default;
	}

	public GameObject GetGroupNPC()
	{
		return null;
	}

	public void UpdateData()
	{
	}

	public void SetAttrackTarget(StallNode sn)
	{
	}

	public void SetAgentSpeed(float _speed)
	{
	}

	public void RandomSpeed()
	{
	}

	public NPCConfigData()
	{
	}
}
