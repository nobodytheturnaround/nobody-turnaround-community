using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class AfterSalePage : MonoBehaviour
{



	public Button allConfimBtn;

	public Button allRefuseBtn;

	public Text afterSaleTotalCount;

	public Text afterSaleTotalMoney;

	public LoopScrollView loopScrollView;

	public ProcessReturnGoodResultPanel processReturnGoodResultPanel;

	internal OnlineShopPanel onlineShopPanel;

	internal OnLineShopSystem onLineShopSystem;

	public GameObject warningObj;

	public GameObject triggerTipsObj;

	internal List<OnLineOrderInfo> orderList;

	internal RecruitEmployeInfo kefu;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel)
	{
	}

	public void HidePanel()
	{
	}

	public void DeleteOrderItem(int index)
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public AfterSalePage()
	{
	}
}
