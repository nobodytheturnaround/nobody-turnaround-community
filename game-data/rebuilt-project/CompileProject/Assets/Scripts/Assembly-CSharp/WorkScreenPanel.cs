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

	internal List<WorkConfig> works;

	internal List<GameObject> worklist;

	internal WorkConfig curworkconf;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN WorkScreenPanel.OnWillShowPanel
		this.ReSelectWork();
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	internal void ReSelectWork()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ProcessWork(int index)
	{
	}

	public WorkScreenPanel()
	{
	}
}
