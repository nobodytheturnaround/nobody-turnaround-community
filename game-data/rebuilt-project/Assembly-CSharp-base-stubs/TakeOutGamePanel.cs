using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TakeOutGamePanel : BasePanel
{








	public Text coundTxt;

	public Image coundImage;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform takeoutparent;

	public GameObject takeoutdisplay;

	public Button completeTakeOutBtn;

	private Dictionary<int, GameObject> takeoutShowDic;

	private int _coundtime;

	private float temptime;

	private bool _pauseTime;

	private bool bGameOver;

	[HideInInspector]
	public int CompleteNum;

	public GameObject completeEffect;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public Text tips1;

	public Text tips2;

	public GameObject haopingEffect;

	public GameObject arriveEffect;

	private int haopingnum;

	private int haopingRate;

	public GameObject tooltipsObj;

	public int coundTime
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[HideInInspector]
	public bool PauseTime
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public void ShowHaopingEffect()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	public override void OnDispose()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void NoticeAddTakeOutDisPlay(params object[] pars)
	{
	}

	public void Release()
	{
	}

	private void Update()
	{
	}

	public void CompleteTakeOut(params object[] pars)
	{
	}

	public void NoticeRemoveTakeOutDisPlay(params object[] pars)
	{
	}

	public void OpenOverPanel(int s1, UnityAction overaction, bool iswin)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	public void GameOver(bool isWin)
	{
	}

	private void OpenPhoneResult(bool isWin)
	{
	}

	public void GameOverShow(bool isWin)
	{
	}

	public TakeOutGamePanel()
	{
	}

	private void _003COnInit_003Eb__36_0()
	{
	}

	private void _003COnInit_003Eb__36_3()
	{
	}

	private void _003COnInit_003Eb__36_4()
	{
	}

	private void _003COnInit_003Eb__36_1()
	{
	}

	private void _003COnInit_003Eb__36_5()
	{
	}

	private void _003COnInit_003Eb__36_2()
	{
	}

	private void _003COnInit_003Eb__36_6()
	{
	}
}
