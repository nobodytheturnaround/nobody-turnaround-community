using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ProductionStaff : BasePanel
{

	public Transform productParent;

	public Button closeBtn;

	internal List<ProductionItem> productionItems;

	internal bool isUpdate;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN ProductionStaff.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x75);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN ProductionStaff.ShowPanel
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.ShowPanel(objs);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Paper");
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public ProductionStaff()
	{
	}
}
