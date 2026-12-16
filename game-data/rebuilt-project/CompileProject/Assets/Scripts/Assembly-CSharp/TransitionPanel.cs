using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class TransitionPanel : BasePanel
{

	public GameObject BlackObj;

	public GameObject WhiteObj;

	public GameObject DictumObj;

	public Text Label;

	public Text stateTxt;

	internal int type;

	internal UnityAction confirmAction;

	internal long coroutineId;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN TransitionPanel.OnWillShowPanel
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar1 = this.BlackObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.WhiteObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.DictumObj;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					pUVar2 = this.Label;
					if (pUVar2 != null) {
						lVar4 = pUVar2.gameObject;
						if (lVar4 != null) {
							lVar4.SetActive(false);
							pUVar2 = this.stateTxt;
							if (pUVar2 != null) {
								lVar4 = pUVar2.gameObject;
								if (lVar4 != null) {
									lVar4.SetActive(false);
									return;
								}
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
	}

	public override void OnInit()
	{
	}

	public void CloseTopUI()
	{
	}

	public void ClosePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TransitionPanel()
	{
	}

	internal void _003CShowPanel_003Eb__13_1()
	{
	}

	internal void _003CShowPanel_003Eb__13_2()
	{
	}

	internal void _003CShowPanel_003Eb__13_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__13_1()
	{
	}

	internal void _ShowPanel_b__13_2()
	{
	}

	internal void _ShowPanel_b__13_4()
	{
	}

	// LAMBDAGEN-END

}
