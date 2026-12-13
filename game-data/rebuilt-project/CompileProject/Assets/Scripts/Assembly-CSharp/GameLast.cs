using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening.Core;
using FrameWork;
using UnityEngine;

public class GameLast : BasePanel
{






	public GameObject before;

	public GameObject after;

	public GameObject words;

	public GameObject exitbtn;

	internal AudioSource _aduioSource;

	internal List<int> _positiveList;

	internal List<int> _negaList;

	internal int _positiveMaxNum;

	internal int _negaMaxNum;

	public override void OnInit()
	{
	}

	internal void InitWordContent(string typeString, List<int> selectWordList)
	{
	}

	internal void CheckExit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameLast.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb5);
		return;
		// END-AUTOGEN
	}

	public GameLast()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
