using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class ZhanbuGamePanel : BasePanel
{
	public enum ZhanBuStage
	{
		None = 0,
		Ready = 1,
		Show = 2
	}


	public GameObject wuguiObj;

	public IPointerHandler startZhanbuhandler;

	public Button quitBtn;

	public GameObject settlementObj;

	public Sprite yangyaoSprite;

	public Sprite yinyaoSprite;

	public AudioClip zhanbuClip;

	public Sprite normalGuiKe;

	public Sprite triggerGuiKe;

	public Text guaming;

	public Transform contentParent;

	public Text gaikuoTxt;

	public Text guaci1Txt;

	public Text guaci2Txt;

	public CanvasGroup guaciParent;

	public Transform resultParent;

	internal ZhanBuStage _curstage;

	internal ZhanBuConfig zhanBuConfig;

	public ZhanBuStage CurZhanBuStage
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public ZhanbuGamePanel()
	{
	}

	internal void _003Cset_CurZhanBuStage_003Eb__20_0()
	{
	}

	internal void _003Cset_CurZhanBuStage_003Eb__20_1()
	{
	}

	internal void _003Cset_CurZhanBuStage_003Eb__20_2()
	{
	}

	internal void _003COnInit_003Eb__21_1()
	{
	}

	internal void _003COnInit_003Eb__21_2()
	{
	}

	internal void _003COnInit_003Eb__21_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _set_CurZhanBuStage_b__20_0()
	{
		// AUTOGEN ZhanbuGamePanel._set_CurZhanBuStage_b__20_0
		this.CurZhanBuStage = (ZhanbuGamePanel.ZhanBuStage)(2);
		return;
		// END-AUTOGEN
	}

	internal void _set_CurZhanBuStage_b__20_1()
	{
	}

	internal void _set_CurZhanBuStage_b__20_2()
	{
		// AUTOGEN ZhanbuGamePanel._set_CurZhanBuStage_b__20_2
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		this.OnRecovery();
		pUVar1 = this.quitBtn;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__21_1()
	{
	}

	internal void _OnInit_b__21_2()
	{
		// AUTOGEN ZhanbuGamePanel._OnInit_b__21_2
		object lVar3 = default;
		IPointerHandler pIVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.wuguiObj;
		if (pUVar1 != null) {
			lVar3 = pUVar1.GetComponent<UnityEngine.Animator>();
			if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
				((UnityEngine.Animator)lVar3).enabled = false;
				pIVar2 = this.startZhanbuhandler;
				if (pIVar2 != null) {
					lVar3 = pIVar2.GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).sprite = this.normalGuiKe;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__21_3()
	{
		// AUTOGEN ZhanbuGamePanel._OnInit_b__21_3
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.CurZhanBuStage = (ZhanbuGamePanel.ZhanBuStage)(1);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
