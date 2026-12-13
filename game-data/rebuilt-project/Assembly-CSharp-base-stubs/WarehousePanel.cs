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

	private List<OnLineOrderInfo> waitOrderList;

	public Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	private float dabaoyuanValue;

	private float jileiTimeValue;

	private Dictionary<GameObject, int> obf12_1;

	private GameObject lastClickObj;

	private GameObject selectObj;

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

	private void UpdateChildSprite(GameObject go, int index)
	{
	}

	private void UpdateOnLineChildObject(GameObject go, int index)
	{
	}

	private void UpdateChildObject(GameObject go, int index)
	{
	}

	public override void HidePanel()
	{
	}

	public WarehousePanel()
	{
	}

	private void _003COnInit_003Eb__40_0()
	{
	}

	private void _003COnInit_003Eb__40_1()
	{
	}

	private void _003COnInit_003Eb__40_2()
	{
	}

	private void _003COnInit_003Eb__40_3()
	{
	}

	private void _003COnInit_003Eb__40_4()
	{
	}

	private void _003COnInit_003Eb__40_5()
	{
	}

	private void _003COnInit_003Eb__40_6()
	{
	}

	private void _003COnInit_003Eb__40_7()
	{
	}

	private void _003COnInit_003Eb__40_8()
	{
	}
}
