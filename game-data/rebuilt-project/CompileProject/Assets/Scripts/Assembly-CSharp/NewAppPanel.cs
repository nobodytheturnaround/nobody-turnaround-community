using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public partial class NewAppPanel : MonoBehaviour
{

	public GameObject childPrefab;

	public Transform childParent;

	public Button returnBtn;

	public ScrollRect rect;

	internal List<GameObject> prefabchildlist;

	public Text weatherTips;

	public void Init()
	{
		// AUTOGEN NewAppPanel.Init
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.returnBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.returnBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._Init_b__6_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Hide()
	{
	}

	public void Show()
	{
	}

	public NewAppPanel()
	{
	}

	internal void _003CInit_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__6_0()
	{
		// AUTOGEN NewAppPanel._Init_b__6_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.Hide();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
