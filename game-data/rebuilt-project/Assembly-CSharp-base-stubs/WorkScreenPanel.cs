using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WorkScreenPanel : BasePanel
{


	public Transform workParent;

	public Button closeBtn;

	private List<WorkConfig> works;

	private List<GameObject> worklist;

	private WorkConfig curworkconf;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	private void ReSelectWork()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ProcessWork(int index)
	{
	}

	public WorkScreenPanel()
	{
	}
}
