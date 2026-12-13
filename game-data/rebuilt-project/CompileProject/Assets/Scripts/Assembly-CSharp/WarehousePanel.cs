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

public class WarehousePanel : BasePanel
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
}
