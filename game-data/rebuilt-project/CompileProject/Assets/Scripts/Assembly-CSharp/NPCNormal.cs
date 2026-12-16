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

	internal Vector3 startPos;

	internal Vector3 originalendPos;

	internal Vector3 originalstartPos;

	[HideInInspector]
	public Animator at;

	[HideInInspector]
	public NavMeshAgent agent;

	internal List<GameObject> colliderlist;

	internal bool isTempSearch;

	internal Vector3 tempPos;

	internal float checktime;

	internal List<GameObject> checkTempTarget;

	internal Vector3 agentForward;

	internal float checkTemptime;

	internal int interval;

	[HideInInspector]
	public bool isGroup;

	[HideInInspector]
	public GameObject GroupNPC;

	internal int resetPathNum;

	public NPCConfigData configdata;

	internal Action findcomplete;

	internal bool isAttractstall;

	internal SceneManager Scene;

	internal GameObject PlayerPrefab;

	internal SceneConf Conf;

	internal bool isUpdate;

	internal Vector3 lastpos;

	internal Transform mtransform;

	internal NavMeshObstacle mobstacle;

	internal float stopCheckDistance;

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

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void obf9_1(params object[] pars)
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN NPCNormal.OnEnable
		bool cVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SceneManager pFVar2 = default;
		System.Collections.Generic.List<NPCNormal> pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		cVar4 = Cv.B((pFVar1 == null));
		if (!cVar4) {
			pFVar1 = FrameWork.GameManager.Instance;
			if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 == null))) || (Comma.Seq(pSVar3 = pFVar2.playerlist, pSVar3 == null))) {
				throw new System.NullReferenceException();
			}
			cVar4 = Cv.B(pSVar3.Contains(this));
			if (!cVar4) {
				pFVar1 = FrameWork.GameManager.Instance;
				if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 == null))) || (Comma.Seq(pSVar3 = pFVar2.playerlist, pSVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pSVar3.Add(this);
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnDisable()
	{
	}

	internal void OnDestroy()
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

	internal void CheckGroupNPC()
	{
	}

	public void SetNPCState(NPCState state)
	{
	}

	internal void AgentResetPostion()
	{
	}

	public void UpdateData()
	{
	}

	public NPCNormal()
	{
	}
}
