using System;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class AirPlane2dUI : BasePanel
{

	public AudioSource audioSource;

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

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void OnEsc()
	{
	}

	public void ModifyTime(int curDiff = 0)
	{
	}

	public bool UseTime(int curDiff = 0)
	{
		return default;
	}

	public void Exit()
	{
	}

	public void AddEmotion(int changeEmo)
	{
	}

	public AirPlane2dUI()
	{
	}
}
