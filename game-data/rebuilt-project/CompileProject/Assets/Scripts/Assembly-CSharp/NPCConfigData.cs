using System.Collections.Generic;
using Sirenix.OdinInspector;
using UnityEngine;
using UnityEngine.AI;

public class NPCConfigData : SerializedMonoBehaviour
{

	[HideInInspector]
	public int totalProbably;

	internal NPCState _curstate;

	internal Vector2 minmaxspeed;

	public Dictionary<StallType, int> stallattackprobably;

	internal NavMeshAgent ag;

	internal float lastspeed;

	internal float attackTemptime;

	internal NPCNormal npcnoraml;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public int NPCId;

	internal List<NPCDialogInfo> pCDialogInfos;

	internal GameObject PlayerPrefab;

	internal Animator at;

	internal float destroydistance;

	internal Transform mtransform;

	public bool isIdle;

	public float playerstep;

	internal Vector3 lastpos;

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

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void OnAnimatorMove()
	{
	}

	public void Init()
	{
	}

	public bool isGroupNPC()
	{
		// AUTOGEN NPCConfigData.isGroupNPC
		bool cVar2 = default;
		NPCNormal pNVar1 = default;
		cVar2 = Cv.B((this == null));
		if (!cVar2) {
			pNVar1 = this.npcnoraml;
			cVar2 = Cv.B((pNVar1 == null));
			if (!cVar2) {
				pNVar1 = this.npcnoraml;
				return pNVar1.isGroup;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public GameObject GetGroupNPC()
	{
		// AUTOGEN NPCConfigData.GetGroupNPC
		NPCNormal pNVar1 = default;
		pNVar1 = this.npcnoraml;
		return pNVar1.GroupNPC;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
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
