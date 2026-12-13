using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyCarPanel : BasePanel
{


	internal BuyCarPanelViewCom viewcom;

	public Button loanBtn;

	public LoanPanel loanPanel;

	public GameObject buyUI;

	internal bool _isLoanBack;

	internal int curCarId;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyCarPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa7);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public BuyCarPanel()
	{
	}
}
