using System;
using System.Collections.Generic;
using UnityEngine;

public class TriggerDialogWeek : SpecialNodeBase
{
	public List<NPCConf> allnpcconfig;

	public DayOfWeek week;

	public NPCConf normalNpcConfig;

	private PlayerTopUI TopUI;

	private List<NPCDialogInfo> pCDialogInfos;

	private DialogConf curDialogInfo;

	private NPCConf PCConf;

	private StallType CurStallType;

	private Vector3 worldPosition;

	private float UIHeight;

	private void Awake()
	{
	}

	public override void ExitStallTrigger(Collider other)
	{
	}

	public override void CheckStallTrigger(GameObject go)
	{
	}

	private void OnDestroy()
	{
	}

	private void UpdateEveryDay(params object[] parms)
	{
	}

	private void Start()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	private void GetTopUI()
	{
	}

	public TriggerDialogWeek()
	{
	}

	private void _003CGetTopUI_003Eb__19_0(Sprite o)
	{
	}
}
