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

	private int warningcounttime;

	private float warningtemptime;

	private bool isOpenWarning;

	public GameObject npcontentobj;

	public Text npccontentTxt;

	public Text tips1;

	public Text tips2;

	public Button closeBtn;

	private int coundTime;

	private float temptime;

	[HideInInspector]
	public bool PauseTime;

	private bool isShowContent;

	private Vector3 worldPos;

	private Camera uicamera;

	private Transform Canvas;

	public GameObject GuideObj;

	private List<NPCContentC> curnpccontent;

	private Camera GameMainCamera;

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
	}

	public void OpenWarning(bool open)
	{
	}

	private void Update()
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

	private void _003COnInit_003Eb__37_0()
	{
	}

	private void _003COnInit_003Eb__37_1()
	{
	}
}
