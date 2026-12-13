using System;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class AirPlane2dUI : BasePanel
{

	public AudioSource audioSource;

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
