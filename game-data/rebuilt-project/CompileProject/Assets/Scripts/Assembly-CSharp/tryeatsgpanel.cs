using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class tryeatsgpanel : BasePanel
{

	public Button confirmBtn;

	public Button cancelBtn;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN tryeatsgpanel.HidePanel
		SPGameManager pSVar1 = default;
		this.HidePanel();
		pSVar1 = SPGameManager.Instance;
		pSVar1.isEnable = true;
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public tryeatsgpanel()
	{
	}
}
