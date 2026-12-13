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

	private bool isChangeColor;

	private bool isShowAnimator;

	private bool isOver;

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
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

	private void Update()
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
