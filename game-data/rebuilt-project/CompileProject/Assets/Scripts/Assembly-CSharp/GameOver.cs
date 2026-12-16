using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class GameOver : BasePanel
{



	public GameObject optionOneSucc;

	public GameObject optionOneFail;

	public GameObject optionTowSucc;

	public GameObject optionTowFail;

	public GameObject optionTowPerfec;

	public GameObject optionTreeSucc;

	public GameObject optionTreeFail;

	public Image mask;

	public Button exitBtn;

	public Transform starDiTrans;

	public Transform starShowTrans;

	public GameObject unlock1;

	public GameObject unlock2;

	public GameObject unlock3;

	internal bool isAch;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN GameOver.OnWillShowPanel
		UnityEngine.GameObject obj = default;
		UnityEngine.UI.Button pUVar1 = default;
		Extension.SetVisable(this.optionOneSucc, Cv.B(false));
		Extension.SetVisable(this.optionOneFail, Cv.B(false));
		Extension.SetVisable(this.optionTowSucc, Cv.B(false));
		Extension.SetVisable(this.optionTowFail, Cv.B(false));
		Extension.SetVisable(this.optionTowPerfec, Cv.B(false));
		Extension.SetVisable(this.optionTreeSucc, Cv.B(false));
		Extension.SetVisable(this.optionTreeFail, Cv.B(false));
		pUVar1 = this.exitBtn;
		obj = pUVar1.gameObject;
		Extension.SetVisable(obj, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN GameOver.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x65);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ShowStar(int starCount, GameObject obj, string storyName)
	{
	}

	public GameOver()
	{
	}

	internal void _003CShowPanel_003Eb__18_0()
	{
	}

	internal void _003CShowPanel_003Eb__18_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__18_0()
	{
	}

	internal void _ShowPanel_b__18_1()
	{
	}

	// LAMBDAGEN-END

}
