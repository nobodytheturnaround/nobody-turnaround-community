using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public class TriggerNode : MonoBehaviour
{


	public Vector3 targetPos;

	[HideInInspector]
	public Vector3 endAngle;

	[HideInInspector]
	public List<string> taskcondition;

	[HideInInspector]
	public List<DialogEventModel> dialogEventModels;

	public GameObject triggerNpc;

	[HideInInspector]
	public StallBirthData stalldata;

	public bool isTransition;

	[HideInInspector]
	public GameObject animPrefab;

	[HideInInspector]
	public Vector3 childpos;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public AudioClip clip;

	[HideInInspector]
	public float clipdelaytime;

	[HideInInspector]
	public bool isDestroyNPC;

	public float delaytime;

	public bool isMachineNPCPos;

	[HideInInspector]
	public Vector3 npcPos;

	[HideInInspector]
	public Vector3 npcAngle;

	private bool isTriggerAnim;

	private void OnTriggerEnter(Collider other)
	{
	}

	private void StroyOver(GameObject go)
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
	}

	private void DisableAllNPC(bool isDisable = true)
	{
	}

	public TriggerNode()
	{
	}

	private void _003COnTriggerEnter_003Eb__18_0()
	{
	}

	private void _003COnTriggerEnter_003Eb__18_1()
	{
	}
}
