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

	private string[] tipstr;

	private List<int> indexlist;

	private float timetime;

	private float _time;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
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
