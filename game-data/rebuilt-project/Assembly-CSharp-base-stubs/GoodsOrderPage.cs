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

	private OnLineShopSystem onLineShopSystem;

	public GameObject warningObj;

	public GameObject triggerTipsObj;

	private OnlineShopPanel _onlineShopPanel;

	private List<OnLineOrderInfo> allOrderList;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void ProcessOrderToInDelivery()
	{
	}

	public void ShowPanel(OnlineShopPanel onlineShopPanel)
	{
	}

	private void DelayShow()
	{
	}

	public void HidePanel()
	{
	}

	private void ShowWaitOrder()
	{
	}

	private void ShowToinDeliveryOrder()
	{
	}

	private void ShowCompleteOrder()
	{
	}

	private void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public GoodsOrderPage()
	{
	}
}
