using System;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class TetrisMainUIPanel : BasePanel
{

	public MainController mainController;

	[SerializeField]
	private Sprite[] bgArr;

	[SerializeField]
	private Image bg;

	private bool _isBar;

	private int _netBarTime;

	private readonly int PerTime;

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

	private void _003COnEsc_003Eb__10_0()
	{
	}

	private void _003COnEsc_003Eb__10_1()
	{
	}
}
