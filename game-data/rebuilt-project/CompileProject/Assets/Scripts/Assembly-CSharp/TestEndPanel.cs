using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TestEndPanel : BasePanel
{

	public Button closeBtn;

	public Button liuyanBtn;

	public GameObject CGameObject;

	public GameObject EGameObject;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN TestEndPanel.OnWillShowPanel
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			pUVar2 = this.CGameObject;
			if ((long)pFVar1.CurLanguage == 1) {
				if (pUVar2 != null) {
					pUVar2.SetActive(true);
					pUVar2 = this.EGameObject;
					if (pUVar2 != null) {
						pUVar2.SetActive(false);
						return;
					}
				}
			} else
			if (pUVar2 != null) {
				pUVar2.SetActive(false);
				pUVar2 = this.EGameObject;
				if (pUVar2 != null) {
					pUVar2.SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TestEndPanel()
	{
	}
}
