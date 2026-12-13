using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WorkConditionPanel : BasePanel
{


	public Sprite correctSprite;

	public Sprite errorSprite;

	public GameObject prefab;

	public Transform parent;

	public Button overBtn;

	internal List<GameObject> obf7_1;

	protected override void OnWillShowPanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnDispose()
	{
		// AUTOGEN WorkConditionPanel.OnDispose
		this.OnDispose();
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public WorkConditionPanel()
	{
	}
}
