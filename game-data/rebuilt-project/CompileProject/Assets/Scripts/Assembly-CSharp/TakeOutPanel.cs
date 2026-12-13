using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class TakeOutPanel : BasePanel
{


	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TakeOutPanel.HidePanel
		this.HidePanel();
		this.UpdateCameraFieldOfView(0x28);
		return;
		// END-AUTOGEN
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TakeOutPanel()
	{
	}
}
