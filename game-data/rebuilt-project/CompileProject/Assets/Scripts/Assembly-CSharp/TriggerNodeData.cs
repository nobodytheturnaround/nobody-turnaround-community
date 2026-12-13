using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class TriggerNodeData
{
	public float xscale;

	public float yscale;

	public float zscale;

	public Vector3 pos;

	public Vector3 endAngle;

	public Vector3 targetpos;

	public Vector3 npcpos;

	public Vector3 npcAngle;

	public List<string> taskcondition;

	public List<DialogEventModel> dialogEventModels;

	public bool isOpenTransition;

	public GameObject animPrefab;

	public int triggernpcindex;

	public Vector3 childpos;

	public NPCConf Conf;

	public float animtime;

	public bool isDestroyNPC;

	public bool isMachineNPCPos;

	public AudioClip clip;

	public float clipdelaytime;

	public static TriggerNodeData FromTriggerData(TriggerNodeConf c, List<StallBirthNode> nodelist)
	{
		return null;
	}

	public TriggerNodeData()
	{
	}
}
