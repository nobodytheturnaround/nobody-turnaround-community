using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using ScrollView;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public partial class WarehousePanel : BasePanel
{






	public renewalPanel renewalPanel;

	public wareUpgradePanel wareUpgradePanel;

	public WarehouseSystem _warehouseSystem;

	public GameObject mainPanel;

	public Text rentTimeTxt;

	public Text makemoneyTxt;

	public Text lossrateTxt;

	public Text maintenanceCostTxt;

	public Text curwareCountTxt;

	public Text shelfLevel;

	public Button shelfBtn;

	public Button continRentBtn;

	public Button closeBtn;

	public TriggerTips shelfTrigger;

	public GameObject nogoodsObj;

	public Button checkLossBtn;

	public LossRecord LossRecordPanel;

	public GameObject goodTips;

	public Text VentilateLevel;

	public Button VentilateBtn;

	public TriggerTips VentilatecurintTrigger;

	public Text InsectLevel;

	public Button InsecctBtn;

	public TriggerTips InsectcurintTrigger;

	public Text ThermostatLevel;

	public Button ThermostatBtn;

	public TriggerTips ThermostatcurintTrigger;

	public GameObject goodPrefab;

	public Transform goodsParent;

	public LoopScrollView loopscrollView;

	public Button kucunBtn;

	public InventoryCheck inventoryCheck;

	public Transform WareTransform;

	public LoopScrollView onlineLoopScrollView;

	public Button selectCloseTrigger;

	public WareHouseSelfOperate SelfOperate;

	internal List<OnLineOrderInfo> waitOrderList;

	public Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	internal float dabaoyuanValue;

	internal float jileiTimeValue;

	internal Dictionary<GameObject, int> obf12_1;

	internal GameObject lastClickObj;

	internal GameObject selectObj;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void RefreshPanel()
	{
	}

	public void OpenMainPanel(int rentDay = -1)
	{
	}

	internal void UpdateChildSprite(GameObject go, int index)
	{
	}

	internal void UpdateOnLineChildObject(GameObject go, int index)
	{
	}

	internal void UpdateChildObject(GameObject go, int index)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN WarehousePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		Extension.SetVisable(this.goodTips, Cv.B(false));
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x8f);
		return;
		// END-AUTOGEN
	}

	public WarehousePanel()
	{
	}

	internal void _003COnInit_003Eb__40_0()
	{
	}

	internal void _003COnInit_003Eb__40_1()
	{
	}

	internal void _003COnInit_003Eb__40_2()
	{
	}

	internal void _003COnInit_003Eb__40_3()
	{
	}

	internal void _003COnInit_003Eb__40_4()
	{
	}

	internal void _003COnInit_003Eb__40_5()
	{
	}

	internal void _003COnInit_003Eb__40_6()
	{
	}

	internal void _003COnInit_003Eb__40_7()
	{
	}

	internal void _003COnInit_003Eb__40_8()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__40_0()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_0
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.selectObj;
		if (pUVar1 != null) {
			Extension.SetVisable(pUVar1, Cv.B(false));
		}
		pUVar1 = this.lastClickObj;
		if (pUVar1 == null) {
			return;
		}
		Extension.SetVisable(pUVar1, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_1()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_1
		FrameWork.AudioManager __this_00 = default;
		wareUpgradePanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.wareUpgradePanel;
			if (__this_01 != null) {
				__this_01.ShowPanel(this, (UpgradeType)0);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_2()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_2
		FrameWork.AudioManager __this_00 = default;
		wareUpgradePanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.wareUpgradePanel;
			if (__this_01 != null) {
				__this_01.ShowPanel(this, (UpgradeType)1);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_3()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_3
		FrameWork.AudioManager __this_00 = default;
		wareUpgradePanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.wareUpgradePanel;
			if (__this_01 != null) {
				__this_01.ShowPanel(this, (UpgradeType)2);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_4()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_4
		FrameWork.AudioManager __this_00 = default;
		wareUpgradePanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.wareUpgradePanel;
			if (__this_01 != null) {
				__this_01.ShowPanel(this, (UpgradeType)3);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_5()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_5
		FrameWork.AudioManager __this_00 = default;
		renewalPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.renewalPanel;
			if (__this_01 != null) {
				__this_01.ShowPanel(this);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_6()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_6
		FrameWork.AudioManager __this_00 = default;
		InventoryCheck __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			Extension.SetVisable(this.mainPanel, Cv.B(false));
			this.OnFrozen();
			__this_01 = this.inventoryCheck;
			if (__this_01 != null) {
				__this_01.ShowPanel(this);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__40_7()
	{
	}

	internal void _OnInit_b__40_8()
	{
		// AUTOGEN WarehousePanel._OnInit_b__40_8
		FrameWork.AudioManager __this_00 = default;
		LossRecord __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.LossRecordPanel;
			if (__this_01 != null) {
				__this_01.ShowPanel();
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
