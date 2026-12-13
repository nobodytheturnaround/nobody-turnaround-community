using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public class OnLineSetPricePanel : BasePanel
{


	internal OnLineSetPricePanelViewCom _viewCom;

	internal int guidePrice;

	internal int curPrice;

	internal int retailPrice;

	internal int openType;

	internal int xialling;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal int GetStemp(float onestemp, float value, int totalnum)
	{
		return default;
	}

	public override void HidePanel()
	{
		// AUTOGEN OnLineSetPricePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xcb);
		return;
		// END-AUTOGEN
	}

	public OnLineSetPricePanel()
	{
	}
}
