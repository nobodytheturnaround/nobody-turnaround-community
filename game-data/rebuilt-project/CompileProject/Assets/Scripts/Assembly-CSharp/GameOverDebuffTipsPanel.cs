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

	internal int _emotionType;

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameOverDebuffTipsPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x54);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN GameOverDebuffTipsPanel.OnWillShowPanel
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.closeBtn;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void OpenShowPanel(params object[] objs)
	{
	}

	public GameOverDebuffTipsPanel()
	{
	}
}
