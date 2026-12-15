using UnityEngine;
using UnityEngine.UI;

public class MainlyOperatingItems : MonoBehaviour
{

	public Toggle clothesToogle;

	public Toggle shumaToggle;

	public Button confirmBtn;

	public Button closeBtn;

	internal OnLineShopSystem onLineShopSystem;

	internal OnLineShopType curonLineShopType;

	internal HomePage homePage;

	internal int index;

	internal OnlineShopPanel _shopPanel;

	public void Init(OnlineShopPanel _panel)
	{
		// AUTOGEN MainlyOperatingItems.Init
		MainlyOperatingItems__c__DisplayClass9_0 lVar6 = default;
		UnityEngine.Events.UnityAction lVar7 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		lVar6 = new MainlyOperatingItems__c__DisplayClass9_0();
		if (lVar6 != null) {
			lVar6._panel = _panel;
			lVar6.__4__this = this;
			this._shopPanel = _panel;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
				this.onLineShopSystem = pFVar2.GetOnLineShopSystem;
				pUVar3 = this.closeBtn;
				if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
					pUVar4.RemoveAllListeners();
					pUVar3 = this.closeBtn;
					if (pUVar3 != null) {
						pUVar4 = pUVar3.onClick;
						lVar7 = new UnityEngine.Events.UnityAction(lVar6._Init_b__0);
						if (pUVar4 != null) {
							pUVar4.AddListener(lVar7);
							pUVar3 = this.confirmBtn;
							if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
								pUVar4.RemoveAllListeners();
								pUVar3 = this.confirmBtn;
								if (pUVar3 != null) {
									pUVar4 = pUVar3.onClick;
									lVar7 = new UnityEngine.Events.UnityAction(lVar6._Init_b__1);
									if (pUVar4 != null) {
										pUVar4.AddListener(lVar7);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void Open(HomePage _homepage)
	{
	}

	internal void SetToggle(Toggle toggle, bool isOn)
	{
	}

	public MainlyOperatingItems()
	{
	}

	internal void _003COpen_003Eb__10_0(bool b)
	{
	}

	internal void _003COpen_003Eb__10_1(bool b)
	{
	}
}
