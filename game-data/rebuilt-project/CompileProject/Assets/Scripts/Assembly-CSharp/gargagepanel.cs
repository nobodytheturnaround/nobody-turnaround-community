using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class gargagepanel : BasePanel
{

	public Button confirmBtn;

	public Button cancelBtn;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN gargagepanel.HidePanel
		SFGameManager pSVar1 = default;
		this.HidePanel();
		pSVar1 = SFGameManager.Instance;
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

	public gargagepanel()
	{
	}
}
