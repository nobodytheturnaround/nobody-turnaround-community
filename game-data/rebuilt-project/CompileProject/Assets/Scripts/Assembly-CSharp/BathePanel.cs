using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class BathePanel : BasePanel
{




	public Sprite sicksprite;

	public Sprite gouxuansprite;

	public Sprite normalsprite;

	internal int sicknum;

	public Button[] btn;

	internal bool isover;

	public GameObject mainpanel;

	public Image mask;

	public GameObject goodEfc1;

	public GameObject badEfc;

	internal int showindex;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BathePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x48);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void AsyncFun()
	{
	}

	internal void ClickFunc(int index)
	{
	}

	public BathePanel()
	{
	}

	internal void _003CShowPanel_003Eb__14_2()
	{
	}

	internal void _003CShowPanel_003Eb__14_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__14_2()
	{
	}

	internal void _ShowPanel_b__14_0()
	{
	}

	// LAMBDAGEN-END

}
