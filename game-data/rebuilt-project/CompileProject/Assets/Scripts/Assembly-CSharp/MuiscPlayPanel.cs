using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public partial class MuiscPlayPanel : BasePanel
{



	internal MuiscPlayPanelViewCom m_view;

	internal AudioSource m_audioSource;

	internal int _currentIndex;

	internal int SingerID;

	internal GameObject ShowAnimObj;

	internal int curSelectSongType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	internal void ExitSelectToggle(int selectValue)
	{
	}

	internal void EnterSelectToggle(int selectValue)
	{
	}

	internal void obf11_1(int selectValue)
	{
	}

	public override void OnDispose()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public void ReturnNanSinger(params object[] pars)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MuiscPlayPanel.HidePanel
		FrameWork.SceneManager __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_SceneManager, __this_00 != null))) {
			__this_00.CheckStallTrigger();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_UIManager, __this_01 != null))) {
				__this_01.UnloadPanel((PanelName)0x80);
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MuiscPlayPanel()
	{
	}

	internal void _003COnInit_003Eb__7_0()
	{
	}

	internal void _003COnInit_003Eb__7_13()
	{
	}

	internal void _003COnInit_003Eb__7_1()
	{
	}

	internal void _003COnInit_003Eb__7_2()
	{
	}

	internal void _003COnInit_003Eb__7_3()
	{
	}

	internal void _003COnInit_003Eb__7_4()
	{
	}

	internal void _003COnInit_003Eb__7_5()
	{
	}

	internal void _003COnInit_003Eb__7_6()
	{
	}

	internal void _003COnInit_003Eb__7_7()
	{
	}

	internal void _003COnInit_003Eb__7_8()
	{
	}

	internal void _003COnInit_003Eb__7_9()
	{
	}

	internal void _003COnInit_003Eb__7_10()
	{
	}

	internal void _003COnInit_003Eb__7_11()
	{
	}

	internal void _003COnInit_003Eb__7_12()
	{
	}

	internal void _003CShowPanel_003Eb__16_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__7_0()
	{
	}

	internal void _OnInit_b__7_13()
	{
	}

	internal void _OnInit_b__7_1()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_1
		this.EnterSelectToggle(1);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_2()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_2
		this.ExitSelectToggle(1);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_3()
	{
	}

	internal void _OnInit_b__7_4()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_4
		this.EnterSelectToggle(2);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_5()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_5
		this.ExitSelectToggle(2);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_6()
	{
	}

	internal void _OnInit_b__7_7()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_7
		this.EnterSelectToggle(3);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_8()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_8
		this.ExitSelectToggle(3);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_9()
	{
	}

	internal void _OnInit_b__7_10()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_10
		this.EnterSelectToggle(4);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_11()
	{
		// AUTOGEN MuiscPlayPanel._OnInit_b__7_11
		this.ExitSelectToggle(4);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__7_12()
	{
	}

	internal void _ShowPanel_b__16_0()
	{
	}

	// LAMBDAGEN-END

}
