using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class TaskFinishTips : BasePanel
{





	public Text Title;

	public GameObject rewardPrefab;

	public Transform rewardTransform;

	private List<GameObject> GameObjLis;

	public GameObject moneyPrefab;

	public GameObject frientPrefab;

	public GameObject otherPrefab;

	public GameObject emootionPrefab;

	public GameObject expPrefab;

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void DelayClose()
	{
	}

	public TaskFinishTips()
	{
	}
}
