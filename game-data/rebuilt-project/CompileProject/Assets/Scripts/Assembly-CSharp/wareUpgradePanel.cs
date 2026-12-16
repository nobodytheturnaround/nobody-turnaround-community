using UnityEngine;
using UnityEngine.UI;

public partial class wareUpgradePanel : MonoBehaviour
{
	public Text Title;

	public GameObject ShelfObj;

	public GameObject CuringObj;

	public Text nextLvText;

	public Text nextLvTipsText;

	public Text consumeMoneyTips;

	public Button upgradeBtn;

	public Button caneclBtn;

	public UpgradeType curType;

	internal WarehouseSystem _WarehouseSystem;

	internal WarehousePanel _warehousePanel;

	public void OnInit()
	{
		// AUTOGEN wareUpgradePanel.OnInit
		UnityEngine.Events.UnityAction lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this._WarehouseSystem = pFVar2.GetWarehouseSystem;
			pUVar3 = this.caneclBtn;
			if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
				pUVar4.RemoveAllListeners();
				pUVar3 = this.caneclBtn;
				if (pUVar3 != null) {
					pUVar4 = pUVar3.onClick;
					lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__11_0);
					if (pUVar4 != null) {
						pUVar4.AddListener(lVar6);
						pUVar3 = this.upgradeBtn;
						if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
							pUVar4.RemoveAllListeners();
							pUVar3 = this.upgradeBtn;
							if (pUVar3 != null) {
								pUVar4 = pUVar3.onClick;
								lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__11_1);
								if (pUVar4 != null) {
									pUVar4.AddListener(lVar6);
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel(WarehousePanel warehousePanel, UpgradeType _upgrade)
	{
	}

	public void HidePanel()
	{
	}

	public wareUpgradePanel()
	{
	}

	internal void _003COnInit_003Eb__11_0()
	{
	}

	internal void _003COnInit_003Eb__11_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__11_0()
	{
		// AUTOGEN wareUpgradePanel._OnInit_b__11_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.HidePanel();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__11_1()
	{
	}

	// LAMBDAGEN-END

}
