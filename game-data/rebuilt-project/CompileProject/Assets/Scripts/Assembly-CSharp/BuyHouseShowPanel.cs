using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyHouseShowPanel : BasePanel
{

	public Button closeBtn;

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyHouseShowPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)199);
		return;
		// END-AUTOGEN
	}

	public BuyHouseShowPanel()
	{
	}
}
