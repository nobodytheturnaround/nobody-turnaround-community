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
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void AsyncShowPanel()
	{
	}

	public NightNoticePanel()
	{
	}
}
