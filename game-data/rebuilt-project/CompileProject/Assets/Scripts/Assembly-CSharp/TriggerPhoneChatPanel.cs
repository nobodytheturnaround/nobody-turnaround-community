using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class TriggerPhoneChatPanel : BasePanel
{
	public Button clickBtn;

	public GameObject uiobj1;

	public GameObject uiobj2;

	internal PhoneConf phoneConf;

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TriggerPhoneChatPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x5e);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	internal void ProcessFun()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN TriggerPhoneChatPanel.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public TriggerPhoneChatPanel()
	{
	}

	internal void _003CShowPanel_003Eb__5_0()
	{
	}

	internal void _003COnInit_003Eb__7_0()
	{
	}
}
