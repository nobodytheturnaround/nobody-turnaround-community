using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class MovetheBoxEnterPanel : BasePanel
{

	public Text tips;

	public Button confirmBtn;

	public Button cancelBtn;

	private PlayerConf Conf;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MovetheBoxEnterPanel()
	{
	}
}
