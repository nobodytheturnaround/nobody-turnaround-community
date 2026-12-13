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

	private List<Image> bullets;

	private bool isFollow;

	private bool isUpdate;

	private Transform CROSSHAIRTrans;

	private Camera UICamera;

	private Transform canvas;

	private int overTime;

	private bool isChangeColor;

	private bool isShowAnimator;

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

	private void ShowNumberAnimator(GameObject obj)
	{
	}

	private void HideNumberAnimator(GameObject obj)
	{
	}

	public void SetFollowTransform(Transform trans)
	{
	}

	private void ResetContentSizeFitter()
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
	}

	private void FollowToCrosshairTrans()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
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

	private void obf9_1(bool isShow)
	{
	}

	private void HideBtn()
	{
	}

	public void ShowSettlementPanel(UnityAction action, int number, int qinxu)
	{
	}

	private void HideSettlementUI()
	{
	}

	public RZGunUIPanel()
	{
	}
}
