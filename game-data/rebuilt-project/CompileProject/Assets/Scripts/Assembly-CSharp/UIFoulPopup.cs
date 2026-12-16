using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class UIFoulPopup : MonoBehaviour
{

	[SerializeField]
	internal Text txtFoulMessage;

	[SerializeField]
	internal Button btnContinue;

	internal TurnController turnController;

	public void PassDependencies(TurnController turnController)
	{
	}

	internal void Awake()
	{
	}

	public void ActivatePopup(string message, UnityAction onContinueFunction)
	{
		// AUTOGEN UIFoulPopup.ActivatePopup
		bool cVar5 = default;
		object lVar7 = default;
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		lVar7 = this.gameObject;
		if (!Cv.Z(((UnityEngine.GameObject)lVar7))) {
			((UnityEngine.GameObject)lVar7).SetActive(true);
			pUVar1 = this.txtFoulMessage;
			cVar5 = Cv.B((pUVar1 != null));
			if (!cVar5) {
				UnityEngine.Debug.LogError("txtFoulMessage was null!", default);
			} else {
				pUVar1 = this.txtFoulMessage;
				if (pUVar1 == null) {
					throw new System.NullReferenceException();
				}
				pUVar1.text = message;
			}
			pUVar2 = this.btnContinue;
			if (pUVar2 != null) {
				pUVar2.interactable = true;
				pUVar2 = this.btnContinue;
				if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
					pUVar3.RemoveAllListeners();
					pUVar2 = this.btnContinue;
					if (pUVar2 != null) {
						pUVar3 = pUVar2.onClick;
						lVar7 = new UnityEngine.Events.UnityAction(this._ActivatePopup_b__5_0);
						if (pUVar3 != null) {
							pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar7));
							pUVar2 = this.btnContinue;
							if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
								pUVar3.AddListener(onContinueFunction);
								return;
							}
						}
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal IEnumerator DelayedAutoClose()
	{
		return null;
	}

	public UIFoulPopup()
	{
	}

	internal void _003CActivatePopup_003Eb__5_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ActivatePopup_b__5_0()
	{
	}

	// LAMBDAGEN-END

}
