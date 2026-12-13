using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class NightNoticePanel : BasePanel
{


	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public GameObject noticePanel;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN NightNoticePanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.noticePanel;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void AsyncShowPanel()
	{
	}

	public NightNoticePanel()
	{
	}
}
