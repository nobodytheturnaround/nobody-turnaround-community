using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class ReviewPlane : BasePanel
{
	public GameObject prefab;

	public Transform childparent;

	public Transform content;

	public Button closeBtn;

	internal List<GameObject> childgolist;

	internal bool isUpdate;

	internal float yheight;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN ReviewPlane.OnInit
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

	internal void Update()
	{
	}

	public ReviewPlane()
	{
	}

	internal void _003COnInit_003Eb__9_0()
	{
	}

	internal void _003CShowPanel_003Eb__10_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__9_0()
	{
	}

	internal void _ShowPanel_b__10_0()
	{
		// AUTOGEN ReviewPlane._ShowPanel_b__10_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.closeBtn;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
