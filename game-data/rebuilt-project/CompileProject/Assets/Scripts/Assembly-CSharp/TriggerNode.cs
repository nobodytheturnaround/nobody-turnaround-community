using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public partial class TriggerNode : MonoBehaviour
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

	internal bool isTriggerAnim;

	internal void OnTriggerEnter(Collider other)
	{
	}

	internal void StroyOver(GameObject go)
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN TriggerNode.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void DisableAllNPC(bool isDisable = true)
	{
	}

	public TriggerNode()
	{
	}

	internal void _003COnTriggerEnter_003Eb__18_0()
	{
	}

	internal void _003COnTriggerEnter_003Eb__18_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnTriggerEnter_b__18_0()
	{
	}

	internal void _OnTriggerEnter_b__18_1()
	{
		// AUTOGEN TriggerNode._OnTriggerEnter_b__18_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySoundContent(this.clip, false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
