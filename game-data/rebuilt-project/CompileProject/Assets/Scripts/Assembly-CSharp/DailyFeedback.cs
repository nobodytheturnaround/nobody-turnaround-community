using UnityEngine;
using UnityEngine.UI;

public partial class DailyFeedback : MonoBehaviour
{
	public Text xinyuTips;

	public Text completeOrderCountTips;

	public Text orderMoneyTips;

	public Text feesMoneyTips;

	public Text allFansTips;

	public Text allGoodScoreTips;

	public Text wuliuFeesTips;

	public Button confirmBtn;

	internal OnLineShopSystem onLineShopSystem;

	internal OnlineShopPanel shopPanel;

	public void Init(OnlineShopPanel _shopPanel)
	{
		// AUTOGEN DailyFeedback.Init
		UnityEngine.Events.UnityAction lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		this.shopPanel = _shopPanel;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this.onLineShopSystem = pFVar2.GetOnLineShopSystem;
			pUVar3 = this.confirmBtn;
			if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
				pUVar4.RemoveAllListeners();
				pUVar3 = this.confirmBtn;
				if (pUVar3 != null) {
					pUVar4 = pUVar3.onClick;
					lVar6 = new UnityEngine.Events.UnityAction(this._Init_b__10_0);
					if (pUVar4 != null) {
						pUVar4.AddListener(lVar6);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public DailyFeedback()
	{
	}

	internal void _003CInit_003Eb__10_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__10_0()
	{
		// AUTOGEN DailyFeedback._Init_b__10_0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		OnlineShopPanel pOVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			__this_00 = pFVar1.m_AudioManager;
			pOVar2 = this.shopPanel;
			if ((pOVar2 != null) && (__this_00 != null)) {
				__this_00.PlaySound(pOVar2.buttonClickAudio);
				lVar4 = this.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
