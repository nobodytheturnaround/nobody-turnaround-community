using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyCarPanel : BasePanel
{


	private BuyCarPanelViewCom viewcom;

	public Button loanBtn;

	public LoanPanel loanPanel;

	public GameObject buyUI;

	private bool _isLoanBack;

	private int curCarId;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public BuyCarPanel()
	{
	}
}
