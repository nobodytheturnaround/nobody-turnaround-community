using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class JiaDianReplacePanel : BasePanel
{
	internal class SelectJiaDianToggleUI
	{
		public Image Pic;

		public GameObject useFlag;

		public GameObject xuanzeObj;

		public Button useButton;

		public Toggle to;

		public JiaJuInfo jiaJuInfo;

		public SelectJiaDianToggleUI()
		{
		}
	}



	internal JiaDianReplacePanelViewCom viewCom;

	internal int curSelectType;

	internal SelectJiaDianToggleUI[] selectJiaDianToggleUis;

	internal SelectJiaDianToggleUI curselect;

	internal string defaultIcon;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN JiaDianReplacePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa1);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public JiaDianReplacePanel()
	{
	}

	internal void _003CShowPanel_003Eb__9_0()
	{
	}

	internal bool _003CShowPanel_003Eb__9_1(JiaJuInfo v)
	{
		return default;
	}

	internal void _003CShowPanel_003Eb__9_2(Sprite s)
	{
	}

	internal void _003CShowPanel_003Eb__9_7(Sprite s)
	{
	}

	internal void _003CShowPanel_003Eb__9_3(Sprite s)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__9_0()
	{
	}

	// LAMBDAGEN-END

}
