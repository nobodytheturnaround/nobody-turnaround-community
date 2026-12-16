using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SecurityStaffUIPanel : BasePanel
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
}
