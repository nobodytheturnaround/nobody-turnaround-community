using System;
using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public partial class InventoryCheck : MonoBehaviour
{


	internal WarehouseSystem _warehouseSystem;

	public LoopScrollView _LoopScrollView;

	internal List<InventorItemInfo> _inventorItemInfoList;

	internal List<lossItemInfo> _lossItemInfos;

	public Button arrangeBtn;

	public Button discardBtn;

	public Button closeBtn;

	public CollatesResults collatesresulttPanel;

	internal WarehousePanel _warehousePanel;

	public void OnInit()
	{
		// AUTOGEN InventoryCheck.OnInit
		UnityEngine.Events.UnityAction lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this._warehouseSystem = pFVar2.GetWarehouseSystem;
			pUVar3 = this.arrangeBtn;
			if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
				pUVar4.RemoveAllListeners();
				pUVar3 = this.arrangeBtn;
				if (pUVar3 != null) {
					pUVar4 = pUVar3.onClick;
					lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__9_0);
					if (pUVar4 != null) {
						pUVar4.AddListener(lVar6);
						pUVar3 = this.discardBtn;
						if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
							pUVar4.RemoveAllListeners();
							pUVar3 = this.discardBtn;
							if (pUVar3 != null) {
								pUVar4 = pUVar3.onClick;
								lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__9_1);
								if (pUVar4 != null) {
									pUVar4.AddListener(lVar6);
									pUVar3 = this.closeBtn;
									if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
										pUVar4.RemoveAllListeners();
										pUVar3 = this.closeBtn;
										if (pUVar3 != null) {
											pUVar4 = pUVar3.onClick;
											lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__9_2);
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
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel(WarehousePanel _panel)
	{
	}

	public void HidePanel()
	{
	}

	internal void ProcessArrgenmentFunction()
	{
	}

	internal void ProcessdiscardFunction()
	{
	}

	internal void UpdateChildObject(GameObject go, int index)
	{
	}

	public InventoryCheck()
	{
	}

	internal void _003COnInit_003Eb__9_0()
	{
	}

	internal void _003COnInit_003Eb__9_1()
	{
	}

	internal void _003COnInit_003Eb__9_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__9_0()
	{
		// AUTOGEN InventoryCheck._OnInit_b__9_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		System.Collections.Generic.List<InventorItemInfo> pSVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pSVar2 = this._inventorItemInfoList;
			if (pSVar2 != null) {
				if (pSVar2.Count < 1) {
					return;
				}
				this.ProcessArrgenmentFunction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__9_1()
	{
		// AUTOGEN InventoryCheck._OnInit_b__9_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		System.Collections.Generic.List<InventorItemInfo> pSVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pSVar2 = this._inventorItemInfoList;
			if (pSVar2 != null) {
				if (pSVar2.Count < 1) {
					return;
				}
				this.ProcessdiscardFunction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__9_2()
	{
	}

	// LAMBDAGEN-END

}
