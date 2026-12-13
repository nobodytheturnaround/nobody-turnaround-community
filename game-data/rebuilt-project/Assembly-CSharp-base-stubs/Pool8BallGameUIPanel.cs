using System.Collections.Generic;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class Pool8BallGameUIPanel : BasePanel
{


	private string helpWord;

	public List<Transform> StartTrans;

	public Button CloseBtn;

	public Button HelpBtn;

	public Transform HelpText;

	public Text HelpTipText;

	public Transform KeyboardTipText;

	public Transform MouseTipText;

	public RectTransform mouseRect;

	public Sprite[] ballsImg;

	public Transform ballPic;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text CountinueDownText;

	public Image CtDownImg;

	public Text EmotionText;

	public Text ScoreText;

	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text MissNumberText;

	public Text HitNumberText;

	public Text ClickNumberText;

	public Color StartColor;

	public Color EndColor;

	private List<Transform> balls;

	public Text TipsText;

	public Transform StartTipsPanel;

	public Animator TipsAnimator;

	private bool isChangeColor;

	private bool isShowAnimator;

	private bool isOver;

	private UnityEvent TipEndEvent;

	public Transform BlackTrans;

	public Animator blackAim;

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
	}

	public void ResetUI()
	{
	}

	public void ShowTip(bool isKeyboard)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ShowBallPic(int _targetID)
	{
	}

	public void ShowHelpPanel()
	{
	}

	private void obf13_1()
	{
	}

	public void UIResetBallTrans()
	{
	}

	public void HideOrShowBallPic(int _id, bool isShow = false)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void ShowScoreUI(int number)
	{
	}

	private void Update()
	{
	}

	public void AimStop()
	{
	}

	private void Loading()
	{
	}

	private void ChangeColour(Image img, Text text)
	{
	}

	private void ShowNumberAnimator()
	{
	}

	public void HideNumberAnimator()
	{
	}

	public void ShowSettlementPanel(int hitnum, int missnum, int emotionnum, int hitnumber)
	{
	}

	private void UIOver()
	{
	}

	public void ShowTipPanel(string tips, UnityAction action = default)
	{
	}

	public void ShowBlackTrans()
	{
	}

	public void ShowBlackAim()
	{
	}

	public void HideBlackTrans()
	{
	}

	public Pool8BallGameUIPanel()
	{
	}
}
