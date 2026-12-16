using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SPGameUIPanel : BasePanel
{


	public Text coundTxt;

	public Image coundImage;

	public GameObject warning;

	public Text warningTxt;

	internal int warningcounttime;

	internal float warningtemptime;

	internal bool isOpenWarning;

	public Text paperNumTxt;

	public GameObject npcontentobj;

	public Text npccontentTxt;

	public Text tips1;

	public Text tips2;

	public Button closeBtn;

	internal int coundTime;

	internal float temptime;

	[HideInInspector]
	public bool PauseTime;

	internal bool isShowContent;

	internal Vector3 worldPos;

	internal Camera uicamera;

	internal Transform Canvas;

	public GameObject OverPanel;

	public GameObject GuideF;

	public GameObject GuideSpace;

	public Slider promoteSlider;

	public GameObject EffObj;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform UpEffect;

	public Transform hitAreaParent;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public GameObject completeEffect;

	public GameObject tooltipsObj;

	internal Tween slidertween;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public void UpdatePaperNum(int num)
	{
	}

	public void OpenNPCContent(Vector3 world)
	{
	}

	public void OpenOverPanel(int s1, int s2, UnityAction overaction)
	{
	}

	public void NoticeGuideTxt(int state, Vector3 world)
	{
	}

	public void NoticeGuideClose(int state)
	{
	}

	public void NoticePromoteSlider(float time, Vector2 pos, Vector3 world)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	public float GetPromoteSliderValue()
	{
		return default;
	}

	public void NoticePromoteClose()
	{
	}

	public void OpenWarning(bool open)
	{
	}

	internal void Update()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN SPGameUIPanel.OnInit
		UnityEngine.Events.UnityAction lVar8 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.CameraManager pFVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.UI.Button pUVar4 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar5 = default;
		this.OnInit();
		this.coundTime = 0x3c;
		this.PauseTime = false;
		pUVar1 = this.npcontentobj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_CameraManager, pFVar3 != null))) {
				this.uicamera = pFVar3.UICamera;
				pFVar2 = FrameWork.GameManager.Instance;
				if ((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_CameraManager, pFVar3 != null))) {
					this.Canvas = pFVar3.Canvas;
					pUVar4 = this.GuideexplainBtn;
					if ((pUVar4 != null) && (Comma.Seq(pUVar5 = pUVar4.onClick, pUVar5 != null))) {
						pUVar5.RemoveAllListeners();
						pUVar4 = this.GuideexplainBtn;
						if (pUVar4 != null) {
							pUVar5 = pUVar4.onClick;
							lVar8 = new UnityEngine.Events.UnityAction(this._OnInit_b__49_0);
							if (pUVar5 != null) {
								pUVar5.AddListener(lVar8);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public SPGameUIPanel()
	{
	}

	internal void _003COpenNPCContent_003Eb__38_0()
	{
	}

	internal void _003COnInit_003Eb__49_0()
	{
	}

	internal void _003COnInit_003Eb__49_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OpenNPCContent_b__38_0()
	{
		// AUTOGEN SPGameUIPanel._OpenNPCContent_b__38_0
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.npcontentobj;
		this.isShowContent = false;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__49_0()
	{
	}

	internal void _OnInit_b__49_1()
	{
		// AUTOGEN SPGameUIPanel._OnInit_b__49_1
		SPGameManager __this_00 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.UIGuideObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			__this_00 = SPGameManager.Instance;
			if (__this_00 != null) {
				__this_00.SetEnable(Cv.B(true));
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
