using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RZBasketballUIPanel : BasePanel
{
	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text MissNumberText;

	public Text HitNumberText;

	public Text AddNumberText;

	public Transform StartTipsPanel;

	public Text TipsText;

	public Animator TipsAnimator;

	public Text CtDownText;

	public Image CtDownImg;

	public Text EmotionText;

	public Color StartColor;

	public Color EndColor;

	public Transform BlankPanel;

	public Animator BlankAnimator;

	public Transform SpaceTip;

	public Sprite lightBall;

	public Sprite darkBall;

	public Color lightColor;

	public Color darkColor;

	public Transform BasketballPic;

	public Button ExitBtn;

	public Text ScoreText1;

	public Text ScoreText2;

	private UnityEvent TipEndEvent;

	private bool isChangeColor;

	private bool isShowAnimator;

	private UnityEvent BlankEndEvent;

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	private void ResetUI()
	{
	}

	public void ChangeScore(int val)
	{
	}

	private void Update()
	{
	}

	public void ShowBall(int num)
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

	public void ShowSpaceUITips()
	{
	}

	public void ShowTipPanel(string tips, UnityAction action = default, UnityAction action2 = default)
	{
	}

	public void PlayTipEndAction()
	{
	}

	public void BlankEndAction()
	{
	}

	public void ShowSettlementPanel(int hitnum, int missnum, int emotionnum)
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public void ShowBlankPanel(UnityAction action = default)
	{
	}

	public void HideBlankPanel()
	{
	}

	public RZBasketballUIPanel()
	{
	}
}
