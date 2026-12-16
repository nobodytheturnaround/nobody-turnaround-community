using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class NightSettlement : BasePanel
{


	public GameObject child;

	public Transform parent;

	public Button closeBtn;

	internal List<GameObject> obf7_1;

	public CanvasGroup cg;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN NightSettlement.OnWillShowPanel
		UnityEngine.GameObject obj = default;
		UnityEngine.CanvasGroup pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.cg;
		if (pUVar1 != null) {
			pUVar1.alpha = 0;
			pUVar2 = this.closeBtn;
			if (pUVar2 != null) {
				obj = pUVar2.gameObject;
				Extension.SetVisable(obj, Cv.B(false));
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN NightSettlement.OnInit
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
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__6_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal IEnumerator Layout()
	{
		return null;
	}

	internal void ProcessInfo(params object[] objs)
	{
	}

	internal void ProcessPersonalMark()
	{
	}

	internal void ProcessPhoneInfo()
	{
	}

	internal void ProcessOnLineInfo()
	{
	}

	internal void ProcessHomeInfo()
	{
	}

	internal void ProcessCarInfo()
	{
	}

	internal void ProcessHouseInfo()
	{
	}

	public NightSettlement()
	{
	}

	internal void _003COnInit_003Eb__6_0()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__6_0()
	{
	}

	// LAMBDAGEN-END

}
