using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class TakeOutGamePanel : BasePanel
{








	public Text coundTxt;

	public Image coundImage;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform takeoutparent;

	public GameObject takeoutdisplay;

	public Button completeTakeOutBtn;

	internal Dictionary<int, GameObject> takeoutShowDic;

	internal int _coundtime;

	internal float temptime;

	internal bool _pauseTime;

	internal bool bGameOver;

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

	internal int haopingnum;

	internal int haopingRate;

	public GameObject tooltipsObj;

	public int coundTime
	{
		get
		{
			// AUTOGEN TakeOutGamePanel.get_coundTime
			return this._coundtime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
			// AUTOGEN TakeOutGamePanel.get_PauseTime
			return this._pauseTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN TakeOutGamePanel.set_PauseTime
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
		// AUTOGEN TakeOutGamePanel.OnWillShowPanel
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.haopingEffect;
		if (pUVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pUVar1.activeSelf);
		if (cVar2) {
			pUVar1 = this.haopingEffect;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.SetActive(false);
		}
		SmallBaseManager.ShowSmallWorkTool(this.tooltipsObj, 0x10);
		return;
		// END-AUTOGEN
	}

	public void ShowHaopingEffect()
	{
		// AUTOGEN TakeOutGamePanel.ShowHaopingEffect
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

	internal void Update()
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

	internal void OpenPhoneResult(bool isWin)
	{
	}

	public void GameOverShow(bool isWin)
	{
	}

	public TakeOutGamePanel()
	{
	}

	internal void _003COnInit_003Eb__36_0()
	{
	}

	internal void _003COnInit_003Eb__36_3()
	{
	}

	internal void _003COnInit_003Eb__36_4()
	{
	}

	internal void _003COnInit_003Eb__36_1()
	{
	}

	internal void _003COnInit_003Eb__36_5()
	{
	}

	internal void _003COnInit_003Eb__36_2()
	{
	}

	internal void _003COnInit_003Eb__36_6()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__36_0()
	{
	}

	internal void _OnInit_b__36_3()
	{
		// AUTOGEN TakeOutGamePanel._OnInit_b__36_3
		this.GameOver(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__36_4()
	{
	}

	internal void _OnInit_b__36_1()
	{
	}

	internal void _OnInit_b__36_5()
	{
		// AUTOGEN TakeOutGamePanel._OnInit_b__36_5
		this._pauseTime = false;
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__36_2()
	{
	}

	internal void _OnInit_b__36_6()
	{
	}

	// LAMBDAGEN-END

}
