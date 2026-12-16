using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RZGunUIPanel : BasePanel
{


	public Button NextBtn;

	public Image TipImg;

	public Text TipWord;

	public Text CtDownText;

	public Image CtDownImg;

	public Text ScoreText;

	public Transform TEXT;

	public Transform CROSSHAIR;

	public Transform BULLET;

	public Transform SCORE;

	public GameObject score;

	public Text moodText;

	public string level1Text;

	public string level2Text;

	public string level3Text;

	public Color AddScore;

	public Color SubScore;

	public Color StartColor;

	public Color EndColor;

	public Color Bule;

	public Color Red;

	public Color Yellow;

	public Color Orange;

	public Color Green;

	public Color Pink;

	public Sprite BulletLight;

	public Sprite BulletDark;

	internal List<Image> bullets;

	internal bool isFollow;

	internal bool isUpdate;

	internal Transform CROSSHAIRTrans;

	internal Camera UICamera;

	internal Transform canvas;

	internal int overTime;

	internal bool isChangeColor;

	internal bool isShowAnimator;

	public AudioClip SettlementAudio;

	public Transform settlement;

	public Button settlementBtn;

	public Text settlementScore;

	public Text settlementHitScore;

	public Text settlementMiss;

	public Text settlementMisplayScore;

	public Text settlementTitle;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RZGunUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x26);
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN RZGunUIPanel.Update
		RZGunGameManager pRVar1 = default;
		if (this.isUpdate != false) {
			pRVar1 = RZGunGameManager.SP;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pRVar1.IsEnable != false) {
				this.Loading();
			}
		}
		if (this.isFollow != false) {
			pRVar1 = RZGunGameManager.SP;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pRVar1.IsEnable != false) {
				this.FollowToCrosshairTrans();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void ChangeColour(Image img, Text text)
	{
	}

	internal void ShowNumberAnimator(GameObject obj)
	{
	}

	internal void HideNumberAnimator(GameObject obj)
	{
		// AUTOGEN RZGunUIPanel.HideNumberAnimator
		UnityEngine.Animator lVar1 = default;
		if (obj != null) {
			lVar1 = obj.GetComponent<UnityEngine.Animator>();
			if (lVar1 != null) {
				lVar1.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SetFollowTransform(Transform trans)
	{
	}

	internal void ResetContentSizeFitter()
	{
	}

	public void SetTipSZWord(BalloonColor color)
	{
	}

	public void SetTipWord(BalloonColor color)
	{
	}

	public void ReleaseSmallGame()
	{
		// AUTOGEN RZGunUIPanel.ReleaseSmallGame
		RZGunGameManager __this_00 = default;
		__this_00 = RZGunGameManager.SP;
		__this_00.ReleaseSmallGame();
		return;
		// END-AUTOGEN
	}

	internal void FollowToCrosshairTrans()
	{
	}

	public void OnStop()
	{
		// AUTOGEN RZGunUIPanel.OnStop
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		this.isFollow = false;
		pUVar1 = this.CtDownText;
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

	public void OnContinue()
	{
		// AUTOGEN RZGunUIPanel.OnContinue
		this.isFollow = true;
		return;
		// END-AUTOGEN
	}

	public void InitBullet()
	{
	}

	public void HideBullet(int cnt)
	{
	}

	public void ShowScore(int number)
	{
	}

	public void ShowBtn(UnityAction action)
	{
	}

	internal void obf9_1(bool isShow)
	{
	}

	internal void HideBtn()
	{
		// AUTOGEN RZGunUIPanel.HideBtn
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.NextBtn;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowSettlementPanel(UnityAction action, int number, int qinxu)
	{
	}

	internal void HideSettlementUI()
	{
		// AUTOGEN RZGunUIPanel.HideSettlementUI
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.settlement;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public RZGunUIPanel()
	{
	}
}
