using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SecurityStaffUIPanel : BasePanel
{
	public class NPCContentC
	{
		public Transform trans;

		public float time;

		public GameObject obj;

		public float maxtime;

		public NPCContentC()
		{
		}
	}



	public Text coundTxt;

	public Image coundImage;

	public GameObject warning;

	public Text warningTxt;

	internal int warningcounttime;

	internal float warningtemptime;

	internal bool isOpenWarning;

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

	public GameObject GuideObj;

	internal List<NPCContentC> curnpccontent;

	internal Camera GameMainCamera;

	public GameObject EffObj;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform UpEffect;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public GameObject completeEffect;

	public GameObject haopingEffect;

	public GameObject tooltipsObj;

	protected override void OnWillShowPanel()
	{
	}

	public void ShowHaopingEffect()
	{
		// AUTOGEN SecurityStaffUIPanel.ShowHaopingEffect
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.haopingEffect;
		if (pUVar1 != null) {
			cVar2 = Cv.B(pUVar1.activeSelf);
			if (cVar2) {
				pUVar1 = this.haopingEffect;
				if (pUVar1 == null) {
					throw new System.NullReferenceException();
				}
				pUVar1.SetActive(false);
			}
			pUVar1 = this.haopingEffect;
			if (pUVar1 != null) {
				pUVar1.SetActive(true);
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN SecurityStaffUIPanel.OnInit
		UnityEngine.Events.UnityAction lVar8 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.CameraManager pFVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.UI.Button pUVar4 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar5 = default;
		this.OnInit();
		this.coundTime = 0x5a;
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
							lVar8 = new UnityEngine.Events.UnityAction(this._OnInit_b__37_0);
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

	public void OpenNPCContent(Transform world, string str, float maxtime)
	{
	}

	public void NoticeGuideTxt(Vector3 world)
	{
	}

	public void NoticeGuideClose()
	{
		// AUTOGEN SecurityStaffUIPanel.NoticeGuideClose
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.GuideObj;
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

	public void OpenOverPanel(int s1, int s2, int s3, UnityAction overaction)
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

	public SecurityStaffUIPanel()
	{
	}

	internal void _003COnInit_003Eb__37_0()
	{
	}

	internal void _003COnInit_003Eb__37_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__37_0()
	{
	}

	internal void _OnInit_b__37_1()
	{
		// AUTOGEN SecurityStaffUIPanel._OnInit_b__37_1
		SecurityStaffGameManager __this_00 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.UIGuideObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			__this_00 = SecurityStaffGameManager.Instance;
			if (__this_00 != null) {
				__this_00.SetEnable(Cv.B(true));
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
