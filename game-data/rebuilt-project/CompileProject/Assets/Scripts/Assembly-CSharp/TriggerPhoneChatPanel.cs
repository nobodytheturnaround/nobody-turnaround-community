using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class TriggerPhoneChatPanel : BasePanel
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
		// AUTOGEN TriggerPhoneChatPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.clickBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.clickBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__7_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__5_0()
	{
		// AUTOGEN TriggerPhoneChatPanel._ShowPanel_b__5_0
		this.ProcessFun();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_0()
	{
		// AUTOGEN TriggerPhoneChatPanel._OnInit_b__7_0
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.clickBtn;
		pUVar1.interactable = false;
		this.ProcessFun();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
