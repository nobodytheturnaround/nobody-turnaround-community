using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class GameOverWorkOverTime : BasePanel
{
	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public GameObject friendShipObj;

	public GameObject workoverObj;

	internal WorkStartConfig config;

	internal int overtime;

	internal float totalwages;

	internal UnityAction action;

	public override void OnInit()
	{
		// AUTOGEN GameOverWorkOverTime.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.confirmBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.confirmBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__8_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.cancelBtn;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.cancelBtn;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__8_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN GameOverWorkOverTime.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd4);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public GameOverWorkOverTime()
	{
	}

	internal void _003COnInit_003Eb__8_0()
	{
	}

	internal void _003COnInit_003Eb__8_2()
	{
	}

	internal void _003COnInit_003Eb__8_3()
	{
	}

	internal void _003COnInit_003Eb__8_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__8_0()
	{
	}

	internal void _OnInit_b__8_2()
	{
	}

	internal void _OnInit_b__8_3()
	{
	}

	internal void _OnInit_b__8_1()
	{
	}

	// LAMBDAGEN-END

}
