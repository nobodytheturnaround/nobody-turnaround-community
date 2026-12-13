using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class HouseDetailPanel : BasePanel
{





	internal HouseDetailPanelViewCom viewCom;

	internal List<GameObject> childGoList;

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void RefreshDetailInfo()
	{
	}

	internal void ChargeFunction(Button btn, int feets)
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN HouseDetailPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa2);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public HouseDetailPanel()
	{
	}
}
