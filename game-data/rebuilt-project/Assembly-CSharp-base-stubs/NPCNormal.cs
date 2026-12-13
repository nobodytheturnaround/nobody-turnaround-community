using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.AI;

public class NPCNormal : MonoBehaviour
{



	public Vector3 endPos;

	private Vector3 startPos;

	private Vector3 originalendPos;

	private Vector3 originalstartPos;

	[HideInInspector]
	public Animator at;

	[HideInInspector]
	public NavMeshAgent agent;

	private List<GameObject> colliderlist;

	private bool isTempSearch;

	private Vector3 tempPos;

	private float checktime;

	private List<GameObject> checkTempTarget;

	private Vector3 agentForward;

	private float checkTemptime;

	private int interval;

	[HideInInspector]
	public bool isGroup;

	[HideInInspector]
	public GameObject GroupNPC;

	private int resetPathNum;

	public NPCConfigData configdata;

	private Action findcomplete;

	private bool isAttractstall;

	private SceneManager Scene;

	private GameObject PlayerPrefab;

	private SceneConf Conf;

	private bool isUpdate;

	private Vector3 lastpos;

	private Transform mtransform;

	private NavMeshObstacle mobstacle;

	private float stopCheckDistance;

	public int instanceId;

	public bool IsPlayerUpdate
	{
		get
		{
			return default;
		}
	}

	public bool IsAttractstall
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void obf9_1(params object[] pars)
	{
	}

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void OnDestroy()
	{
	}

	public void InitComponent()
	{
	}

	public void SetDestion(Vector3 _endpos, Action oncomplete)
	{
	}

	public void BeBornNav(bool _isGroup = false)
	{
	}

	public void StartNav(Node start, Node end, byte avoidpriority = 1, bool _isGroup = false)
	{
	}

	public bool IsMoving()
	{
		return default;
	}

	private void CheckGroupNPC()
	{
	}

	public void SetNPCState(NPCState state)
	{
	}

	private void AgentResetPostion()
	{
	}

	public void UpdateData()
	{
	}

	public NPCNormal()
	{
	}
}
