using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class VolunteerEnter : BasePanel
{

	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public GameObject noticeObj;

	public override void HidePanel()
	{
		// AUTOGEN VolunteerEnter.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		this.UpdateCameraFieldOfView(0x28);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x33);
		return;
		// END-AUTOGEN
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public VolunteerEnter()
	{
	}
}
