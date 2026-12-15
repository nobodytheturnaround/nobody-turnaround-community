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
		// AUTOGEN RZKitchenPanel.OnAwake
		RZKitchenPanel.SP = this;
		return;
		// END-AUTOGEN
	}

	public void TestInit()
	{
	}

	public void OnStop()
	{
		// AUTOGEN RZKitchenPanel.OnStop
		KITUICountdown pKVar1 = default;
		pKVar1 = this.countdown;
		pKVar1.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void ShowWorkUI()
	{
		// AUTOGEN RZKitchenPanel.ShowWorkUI
		UnityEngine.GameObject lVar3 = default;
		KITUIProgressBar pKVar1 = default;
		pKVar1 = this.progress;
		if (pKVar1 != null) {
			lVar3 = pKVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pKVar1.isUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	public void HideHintBar()
	{
		// AUTOGEN RZKitchenPanel.HideHintBar
		KITUIProgressBar __this_00 = default;
		__this_00 = this.progress;
		__this_00.DestroyHintBar();
		return;
		// END-AUTOGEN
	}

	public void HideWorkUI()
	{
	}

	public void MessagesHideFood(int foodID)
	{
	}

	public void MessagesChangeDishNumber(int cnt)
	{
		// AUTOGEN RZKitchenPanel.MessagesChangeDishNumber
		KITUIMessages __this_00 = default;
		__this_00 = this.messages;
		__this_00.SubDishNumber(cnt);
		return;
		// END-AUTOGEN
	}

	public void ShowSettlement(int socre)
	{
		// AUTOGEN RZKitchenPanel.ShowSettlement
		KITUISettlement __this_00 = default;
		__this_00 = this.settlement;
		__this_00.total = socre;
		__this_00.score = socre;
		__this_00.time = 0.0f;
		__this_00.cnt = 0;
		__this_00.days = 0x17;
		__this_00.isUpdate = true;
		__this_00.DisplaySettlement();
		return;
		// END-AUTOGEN
	}

	public void CreateFollowCom(Transform target, bool isDel = false)
	{
	}

	public void HideFollowCom()
	{
		// AUTOGEN RZKitchenPanel.HideFollowCom
		UIFollowCtrl __this_00 = default;
		__this_00 = this.followCtrl;
		__this_00.DestroyCom();
		return;
		// END-AUTOGEN
	}

	public void TestSettlementButton(UnityAction action)
	{
		// AUTOGEN RZKitchenPanel.TestSettlementButton
		KITUISettlement pKVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pKVar1 = this.settlement;
		pUVar3.AddListener(action);
		return;
		// END-AUTOGEN
	}

	public RZKitchenPanel()
	{
	}
}
