using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogShowTexture : MonoBehaviour
{



	public Image im1;

	public Image im2;

	public Text tx;

	public Button btn;

	[HideInInspector]
	public bool isShow;

	internal Image showim;

	protected void OnWillShowPanel()
	{
		// AUTOGEN DialogShowTexture.OnWillShowPanel
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		lVar5 = this.gameObject;
		if (lVar5 != null) {
			cVar3 = Cv.B(lVar5.activeSelf);
			if (!cVar3) {
				pUVar2 = this.tx;
				if (pUVar2 != null) {
					pUVar2.text = "";
					return;
				}
			} else {
				pUVar1 = this.btn;
				if (pUVar1 != null) {
					lVar5 = pUVar1.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void HidePanel()
	{
		// AUTOGEN DialogShowTexture.HidePanel
		object lVar2 = default;
		UnityEngine.UI.Image pUVar1 = default;
		this.isShow = false;
		pUVar1 = this.im1;
		if (pUVar1 != null) {
			lVar2 = pUVar1.GetComponent<UnityEngine.CanvasGroup>();
			if (!Cv.Z(((UnityEngine.CanvasGroup)lVar2))) {
				((UnityEngine.CanvasGroup)lVar2).alpha = 0;
				pUVar1 = this.im2;
				if (pUVar1 != null) {
					lVar2 = pUVar1.GetComponent<UnityEngine.CanvasGroup>();
					if (!Cv.Z(((UnityEngine.CanvasGroup)lVar2))) {
						((UnityEngine.CanvasGroup)lVar2).alpha = 0;
						this.showim = null;
						lVar2 = this.gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar2))) {
							((UnityEngine.GameObject)lVar2).SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel(string spriteName, string content, UnityAction action, bool isDiban = true)
	{
	}

	public DialogShowTexture()
	{
	}
}
