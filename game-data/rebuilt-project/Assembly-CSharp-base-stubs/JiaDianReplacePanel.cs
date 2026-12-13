using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class JiaDianReplacePanel : BasePanel
{
	private class SelectJiaDianToggleUI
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



	private JiaDianReplacePanelViewCom viewCom;

	private int curSelectType;

	private SelectJiaDianToggleUI[] selectJiaDianToggleUis;

	private SelectJiaDianToggleUI curselect;

	private string defaultIcon;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public JiaDianReplacePanel()
	{
	}

	private void _003CShowPanel_003Eb__9_0()
	{
	}

	private bool _003CShowPanel_003Eb__9_1(JiaJuInfo v)
	{
		return default;
	}

	private void _003CShowPanel_003Eb__9_2(Sprite s)
	{
	}

	private void _003CShowPanel_003Eb__9_7(Sprite s)
	{
	}

	private void _003CShowPanel_003Eb__9_3(Sprite s)
	{
	}
}
