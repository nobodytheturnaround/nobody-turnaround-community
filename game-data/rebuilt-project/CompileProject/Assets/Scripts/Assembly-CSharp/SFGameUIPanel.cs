using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SFGameUIPanel : BasePanel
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

	public GameObject OverPanel;

	internal bool isShowContent;

	internal Vector3 worldPos;

	internal Camera uicamera;

	internal Transform Canvas;

	public GameObject GuideF;

	public GameObject EffObj;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform UpEffect;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public GameObject completeEffect;

	public GameObject tooltipsObj;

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

	public void NoticeGuideTxt(string txt, Vector3 world)
	{
	}

	public void NoticeGuideClose()
	{
		// AUTOGEN SFGameUIPanel.NoticeGuideClose
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.GuideF;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public void OpenWarning(bool open)
	{
	}

	internal void Update()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN SFGameUIPanel.OnInit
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
							lVar8 = new UnityEngine.Events.UnityAction(this._OnInit_b__41_0);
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

	public override void HidePanel()
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public SFGameUIPanel()
	{
	}

	internal void _003COpenNPCContent_003Eb__35_0()
	{
	}

	internal void _003COnInit_003Eb__41_0()
	{
	}

	internal void _003COnInit_003Eb__41_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OpenNPCContent_b__35_0()
	{
		// AUTOGEN SFGameUIPanel._OpenNPCContent_b__35_0
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.npcontentobj;
		this.isShowContent = false;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__41_0()
	{
	}

	internal void _OnInit_b__41_1()
	{
		// AUTOGEN SFGameUIPanel._OnInit_b__41_1
		SFGameManager __this_00 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.UIGuideObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			__this_00 = SFGameManager.Instance;
			if (__this_00 != null) {
				__this_00.SetEnable(Cv.B(true));
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
