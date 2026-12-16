using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ClawCraneGameUIPanel : BasePanel
{


	public List<Transform> StartTrans;

	public Text CountinueDownText;

	public Image CtDownImg;

	public Color StartColor;

	public Color EndColor;

	public Transform TipsTrans;

	public Text TipsText;

	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text settText;

	public Transform[] settlementEmotionAndProp;

	public Text[] settlementEAPText;

	public Sprite[] emos;

	public Image emoImg;

	public Sprite[] dolls;

	public Image dollImg;

	public Color[] SettTextColor;

	internal bool isChangeColor;

	internal bool isShowAnimator;

	internal bool isOver;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN ClawCraneGameUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN ClawCraneGameUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x88);
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ResetUI()
	{
	}

	internal void Update()
	{
		// AUTOGEN ClawCraneGameUIPanel.Update
		ClawCraneGameManager pCVar1 = default;
		pCVar1 = ClawCraneGameManager.SP;
		if (pCVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void ChangeColour(Image img, Text text)
	{
	}

	internal void ShowNumberAnimator()
	{
		// AUTOGEN ClawCraneGameUIPanel.ShowNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		if (this.isShowAnimator != false) {
			return;
		}
		this.isShowAnimator = true;
		pUVar1 = this.CountinueDownText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if ((!Cv.Z(((UnityEngine.GameObject)lVar3))) && (Comma.Seq(lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>(), !Cv.Z(((UnityEngine.Animator)lVar3))))) {
				((UnityEngine.Animator)lVar3).Play("");
				((UnityEngine.Animator)lVar3).enabled = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideNumberAnimator()
	{
		// AUTOGEN ClawCraneGameUIPanel.HideNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.CountinueDownText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
				lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>();
				if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
					((UnityEngine.Animator)lVar3).enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowTips(string word, UnityAction action)
	{
	}

	public void ShowSettlementPanel(bool isShow, string[] words, int count, UnityAction action)
	{
	}

	public ClawCraneGameUIPanel()
	{
	}
}
