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

	internal PlayerConf Conf;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN MovetheBoxEnterPanel.OnWillShowPanel
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this.Conf = pFVar2.PlayerConf;
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN MovetheBoxEnterPanel.HidePanel
		this.HidePanel();
		this.UpdateCameraFieldOfView(0x28);
		return;
		// END-AUTOGEN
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
