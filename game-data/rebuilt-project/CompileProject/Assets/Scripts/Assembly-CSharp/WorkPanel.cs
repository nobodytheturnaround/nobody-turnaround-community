using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WorkPanel : BasePanel
{


	internal List<WorkConfig> works;

	internal List<GameObject> worklist;

	public GameObject tips;

	public Button exitBtn;

	internal int Step;

	internal GameObject guideHandObj;

	internal WorkConfig curworkconf;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public void ReSelectWork()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ProcessWork(int index)
	{
	}

	public WorkPanel()
	{
	}
}
