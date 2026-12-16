using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class YaoyaoPanel : BasePanel
{

	public Button xiacheBtn;

	public Image mask;

	public Image bar;

	public GameObject finsh1;

	public GameObject finsh2;

	public GameObject finsh3;

	public GameObject operationPanel;

	internal float continueTime;

	internal bool isStart;

	internal byte step;

	internal long couriteid;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN YaoyaoPanel.OnWillShowPanel
		UnityEngine.UI.Image pUVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pUVar1 = this.bar;
		if (pUVar1 != null) {
			pUVar1.fillAmount = 0;
			pUVar2 = this.finsh1;
			if (pUVar2 != null) {
				pUVar2.SetActive(false);
				pUVar2 = this.finsh2;
				if (pUVar2 != null) {
					pUVar2.SetActive(false);
					pUVar2 = this.finsh3;
					if (pUVar2 != null) {
						pUVar2.SetActive(false);
						pUVar2 = this.operationPanel;
						if (pUVar2 != null) {
							pUVar2.SetActive(false);
							this.step = 0;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ChangeModel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN YaoyaoPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		this.continueTime = 0.0f;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x5d);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Update()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN YaoyaoPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.xiacheBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.xiacheBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void QuitYaoyaoche()
	{
	}

	public YaoyaoPanel()
	{
	}

	internal void _003CShowPanel_003Eb__13_0()
	{
	}

	internal void _003CUpdate_003Eb__15_0()
	{
	}

	internal void _003COnInit_003Eb__16_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__13_0()
	{
	}

	internal void _Update_b__15_0()
	{
		// AUTOGEN YaoyaoPanel._Update_b__15_0
		this.continueTime = 0.0f;
		this.QuitYaoyaoche();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__16_0()
	{
		// AUTOGEN YaoyaoPanel._OnInit_b__16_0
		this.QuitYaoyaoche();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
