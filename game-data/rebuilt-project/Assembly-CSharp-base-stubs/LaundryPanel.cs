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



	private List<LaundryCloth> clothconfigs;

	private List<Toggle> clothLattices;

	public Transform latticeContent;

	public Button ClickBtn;

	public Button ExitBtn;

	public Text NowMoney;

	public Text PlayerMoney;

	private bool IsEnable;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void InitContent()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnClickBtn()
	{
	}

	private void OnCloseBtn()
	{
	}

	public LaundryPanel()
	{
	}
}
