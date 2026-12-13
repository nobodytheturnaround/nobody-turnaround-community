using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameOverDebuffTipsPanel : BasePanel
{


	public Image debuffIcon;

	public Text debuffName;

	public Sprite sick;

	public Sprite disease;

	public Sprite injured;

	public Sprite wouned;

	public Button closeBtn;

	private int _emotionType;

	protected override void Start()
	{
	}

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

	private void OpenShowPanel(params object[] objs)
	{
	}

	public GameOverDebuffTipsPanel()
	{
	}
}
