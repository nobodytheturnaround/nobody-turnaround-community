using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class UpGradePanel : BasePanel
{



	public GameObject upgrade;

	public GameObject upgrade1;

	public GameObject effect;

	public GameObject effect1;

	internal List<ResultAttribute> resultattributelist;

	public Button closeBtn;

	internal WorkStartConfig config;

	internal float totalwages;

	internal int buffid;

	internal int _emotionType;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN UpGradePanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.upgrade;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.upgrade1;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar2 = this.closeBtn;
				if (pUVar2 != null) {
					pUVar2.enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	protected override void Start()
	{
		// AUTOGEN UpGradePanel.Start
		this.panelType = (FrameWork.PanelType)(2);
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN UpGradePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x4f);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN UpGradePanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.closeBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.closeBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__9_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void OpenLevelUpShowPanel(params object[] objs)
	{
	}

	internal int GetExpByLevel(PlayerAttribute attribute, int level)
	{
		return default;
	}

	public UpGradePanel()
	{
	}

	internal void _003COnInit_003Eb__9_0()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__9_0()
	{
	}

	// LAMBDAGEN-END

}
