using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameOverWorkOverTime : BasePanel
{
	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public GameObject friendShipObj;

	public GameObject workoverObj;

	internal WorkStartConfig config;

	internal int overtime;

	internal float totalwages;

	internal UnityAction action;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameOverWorkOverTime.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd4);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public GameOverWorkOverTime()
	{
	}

	internal void _003COnInit_003Eb__8_0()
	{
	}

	internal void _003COnInit_003Eb__8_2()
	{
	}

	internal void _003COnInit_003Eb__8_3()
	{
	}

	internal void _003COnInit_003Eb__8_1()
	{
	}
}
