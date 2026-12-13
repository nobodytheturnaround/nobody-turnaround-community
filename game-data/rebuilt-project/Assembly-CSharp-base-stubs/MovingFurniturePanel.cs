using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class MovingFurniturePanel : BasePanel
{




	public Text coundTxt;

	public Image coundImage;

	public Text tips1;

	public Text baseMoney;

	public Text baseTarget;

	public Transform movingparent;

	public GameObject movingdisplay;

	public Button completemovingBtn;

	public Transform movingDirectTrans;

	private Dictionary<int, GameObject> movingShowDic;

	private GameObject movingtargetObj;

	public const int constcounttime = 180;

	private int coundTime;

	private float temptime;

	private bool _pauseTime;

	private bool bGameOver;

	[HideInInspector]
	public int CompleteNum;

	public GameObject completeEffect;

	public Button GuideexplainBtn;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button exitBtn;

	public GameObject tooltipsObj;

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

	protected override void Start()
	{
	}

	public override void OnDispose()
	{
	}

	public override void OnInit()
	{
	}

	private void StartGame()
	{
	}

	public void NoticeAddMovingDisPlay(params object[] pars)
	{
	}

	public void NoticeRemoveMovingDisPlay(params object[] pars)
	{
	}

	public void OpenOverPanel(int s1, UnityAction overaction)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	private void Update()
	{
	}

	public void NoticeChnageMovingOutTime(int changetime)
	{
	}

	public Vector2 GetUIPos()
	{
		return default;
	}

	public void Release()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void GameOver(bool isWin)
	{
	}

	public void GameOverShow(bool isWin)
	{
	}

	public MovingFurniturePanel()
	{
	}

	private void _003COnInit_003Eb__29_0()
	{
	}

	private void _003COnInit_003Eb__29_3()
	{
	}

	private void _003COnInit_003Eb__29_4()
	{
	}

	private void _003COnInit_003Eb__29_1()
	{
	}

	private void _003COnInit_003Eb__29_5()
	{
	}

	private void _003COnInit_003Eb__29_2()
	{
	}
}
