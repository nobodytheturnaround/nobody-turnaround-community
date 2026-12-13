using System;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class TetrisMainUIPanel : BasePanel
{

	public MainController mainController;

	[SerializeField]
	internal Sprite[] bgArr;

	[SerializeField]
	internal Image bg;

	internal bool _isBar;

	internal int _netBarTime;

	internal readonly int PerTime;

	public override void OnInit()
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
		// AUTOGEN TetrisMainUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd7);
		return;
		// END-AUTOGEN
	}

	public void OnEsc()
	{
	}

	public void ModifyTime(int curDiff)
	{
	}

	public bool UseTime(int curDiff)
	{
		return default;
	}

	public void AddEmotion(int changeEmo)
	{
	}

	public TetrisMainUIPanel()
	{
	}

	internal void _003COnEsc_003Eb__10_0()
	{
	}

	internal void _003COnEsc_003Eb__10_1()
	{
	}
}
