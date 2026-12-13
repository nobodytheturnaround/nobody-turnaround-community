using System;
using FrameWork;
using UnityEngine;

public class SiChuanMahjongCatch : BasePanel
{

	public GameObject stealObj;

	public GameObject grabObj;

	public GameObject maskObj;

	public GameObject SliderObj;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN SiChuanMahjongCatch.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xdd);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public SiChuanMahjongCatch()
	{
	}
}
