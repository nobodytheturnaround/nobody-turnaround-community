using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class MovingFurniturePanel : BasePanel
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

	internal Dictionary<int, GameObject> movingShowDic;

	internal GameObject movingtargetObj;

	public const int constcounttime = 180;

	internal int coundTime;

	internal float temptime;

	internal bool _pauseTime;

	internal bool bGameOver;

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
			// AUTOGEN MovingFurniturePanel.get_PauseTime
			return this._pauseTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN MovingFurniturePanel.set_PauseTime
			PlayerMoveController __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			this._pauseTime = value;
			if (value) {
				pFVar1 = FrameWork.GameManager.Instance;
				__this_00.Stop();
			}
			return;
			// END-AUTOGEN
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

	internal void StartGame()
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

	internal void Update()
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

	internal void _003COnInit_003Eb__29_0()
	{
	}

	internal void _003COnInit_003Eb__29_3()
	{
	}

	internal void _003COnInit_003Eb__29_4()
	{
	}

	internal void _003COnInit_003Eb__29_1()
	{
	}

	internal void _003COnInit_003Eb__29_5()
	{
	}

	internal void _003COnInit_003Eb__29_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__29_0()
	{
	}

	internal void _OnInit_b__29_3()
	{
		// AUTOGEN MovingFurniturePanel._OnInit_b__29_3
		this.GameOver(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__29_4()
	{
		// AUTOGEN MovingFurniturePanel._OnInit_b__29_4
		this._pauseTime = false;
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__29_1()
	{
	}

	internal void _OnInit_b__29_5()
	{
		// AUTOGEN MovingFurniturePanel._OnInit_b__29_5
		UnityEngine.GameObject pUVar1 = default;
		this._pauseTime = false;
		pUVar1 = this.UIGuideObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__29_2()
	{
	}

	// LAMBDAGEN-END

}
