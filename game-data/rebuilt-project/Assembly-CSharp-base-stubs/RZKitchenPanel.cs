using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public class RZKitchenPanel : BasePanel
{
	[HideInInspector]
	public static RZKitchenPanel SP;

	public KITUICountdown countdown;

	public KITUIProgressBar progress;

	public KITUIMessages messages;

	public KITUISettlement settlement;

	public UIFollowCtrl followCtrl;

	protected override void OnAwake()
	{
	}

	public void TestInit()
	{
	}

	public void OnStop()
	{
	}

	public void ShowWorkUI()
	{
	}

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	public void HideHintBar()
	{
	}

	public void HideWorkUI()
	{
	}

	public void MessagesHideFood(int foodID)
	{
	}

	public void MessagesChangeDishNumber(int cnt)
	{
	}

	public void ShowSettlement(int socre)
	{
	}

	public void CreateFollowCom(Transform target, bool isDel = false)
	{
	}

	public void HideFollowCom()
	{
	}

	public void TestSettlementButton(UnityAction action)
	{
	}

	public RZKitchenPanel()
	{
	}
}
