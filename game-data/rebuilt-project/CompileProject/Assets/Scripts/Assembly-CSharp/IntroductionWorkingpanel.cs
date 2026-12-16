using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public partial class IntroductionWorkingpanel : MonoBehaviour
{


	public GameObject ItemPrefab;

	public Transform itemParent;

	public Button returnBtn;

	internal List<GameObject> childitem;

	internal bool _isNight;

	public Text titleText;

	public void Start()
	{
		// AUTOGEN IntroductionWorkingpanel.Start
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.returnBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.returnBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._Start_b__6_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void SetToggleState(bool b, Toggle to1)
	{
	}

	public void AsyncShow(Dictionary<int, WorkStartConfig> dic = default)
	{
	}

	internal IEnumerator Delay()
	{
		return null;
	}

	public void Show()
	{
	}

	public void Hide()
	{
	}

	public IntroductionWorkingpanel()
	{
	}

	internal void _003CStart_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__6_0()
	{
		// AUTOGEN IntroductionWorkingpanel._Start_b__6_0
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
