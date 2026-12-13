using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ChuYuPanel : BasePanel
{

	public Text fenshouTips;

	public Transform parentTrans;

	public Button btn;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN ChuYuPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xbd);
		return;
		// END-AUTOGEN
	}

	public ChuYuPanel()
	{
	}
}
