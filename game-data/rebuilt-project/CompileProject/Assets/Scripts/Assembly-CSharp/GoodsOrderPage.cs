using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class GoodsOrderPage : MonoBehaviour
{





	public Toggle waitPayOrderToggle;

	public Toggle inDeliveryOrderToggle;

	public Toggle completeOrderToggle;

	public Text allCompleteOrderCountText;

	public Text allCompleteMoneyText;

	public Text reaminTimeTips;

	public Text DeliverTips;

	public Button toFahuoBtn;

	public LoopScrollView loopScrollView;

	public InDevilConfirmPanel inDevilConfirmPanel;

	internal OnLineShopSystem onLineShopSystem;

	public GameObject warningObj;

	public GameObject triggerTipsObj;

	internal OnlineShopPanel _onlineShopPanel;

	internal List<OnLineOrderInfo> allOrderList;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void ProcessOrderToInDelivery()
	{
	}

	public void ShowPanel(OnlineShopPanel onlineShopPanel)
	{
	}

	internal void DelayShow()
	{
	}

	public void HidePanel()
	{
	}

	internal void ShowWaitOrder()
	{
	}

	internal void ShowToinDeliveryOrder()
	{
	}

	internal void ShowCompleteOrder()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public GoodsOrderPage()
	{
	}
}
