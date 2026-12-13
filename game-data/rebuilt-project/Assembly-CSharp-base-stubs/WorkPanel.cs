using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WorkPanel : BasePanel
{


	private List<WorkConfig> works;

	private List<GameObject> worklist;

	public GameObject tips;

	public Button exitBtn;

	private int Step;

	private GameObject guideHandObj;

	private WorkConfig curworkconf;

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

	private void ProcessWork(int index)
	{
	}

	public WorkPanel()
	{
	}
}
