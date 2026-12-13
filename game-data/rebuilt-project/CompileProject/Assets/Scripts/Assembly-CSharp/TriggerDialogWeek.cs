using System;
using System.Collections.Generic;
using UnityEngine;

public class TriggerDialogWeek : SpecialNodeBase
{
	public List<NPCConf> allnpcconfig;

	public DayOfWeek week;

	public NPCConf normalNpcConfig;

	internal PlayerTopUI TopUI;

	internal List<NPCDialogInfo> pCDialogInfos;

	internal DialogConf curDialogInfo;

	internal NPCConf PCConf;

	internal StallType CurStallType;

	internal Vector3 worldPosition;

	internal float UIHeight;

	internal void Awake()
	{
	}

	public override void ExitStallTrigger(Collider other)
	{
		// AUTOGEN TriggerDialogWeek.ExitStallTrigger
		this.OnTriggerExit(other);
		return;
		// END-AUTOGEN
	}

	public override void CheckStallTrigger(GameObject go)
	{
	}

	internal void OnDestroy()
	{
	}

	internal void UpdateEveryDay(params object[] parms)
	{
	}

	internal void Start()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN TriggerDialogWeek.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	internal void GetTopUI()
	{
	}

	public TriggerDialogWeek()
	{
	}

	internal void _003CGetTopUI_003Eb__19_0(Sprite o)
	{
	}
}
