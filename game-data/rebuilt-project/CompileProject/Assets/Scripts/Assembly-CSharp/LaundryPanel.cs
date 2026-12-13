using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class LaundryPanel : BasePanel
{
	public class LaundryCloth
	{
		public int id;

		public int clothID;

		public float clean;

		public int money;

		public int durability;

		public LaundryCloth()
		{
		}
	}



	internal List<LaundryCloth> clothconfigs;

	internal List<Toggle> clothLattices;

	public Transform latticeContent;

	public Button ClickBtn;

	public Button ExitBtn;

	public Text NowMoney;

	public Text PlayerMoney;

	internal bool IsEnable;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN LaundryPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb8);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void InitContent()
	{
	}

	internal void Update()
	{
		// AUTOGEN LaundryPanel.Update
		if (this.IsEnable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void OnClickBtn()
	{
	}

	internal void OnCloseBtn()
	{
		// AUTOGEN LaundryPanel.OnCloseBtn
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xb8);
		return;
		// END-AUTOGEN
	}

	public LaundryPanel()
	{
	}
}
