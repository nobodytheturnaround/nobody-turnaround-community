using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class RestaurantSceneLoading : BasePanel
{



	[HideInInspector]
	public bool isLoadFinish;

	public Image fillimage;

	public Text texttips;

	internal string[] tipstr;

	internal List<int> indexlist;

	internal float timetime;

	internal float _time;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RestaurantSceneLoading.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xce);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public void Update()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public RestaurantSceneLoading()
	{
	}
}
