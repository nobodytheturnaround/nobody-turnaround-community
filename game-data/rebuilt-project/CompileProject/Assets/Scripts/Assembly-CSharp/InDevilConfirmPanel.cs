using System;
using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class InDevilConfirmPanel : MonoBehaviour
{


	public LoopScrollView loopscrollView;

	public Text feesTips;

	public Button CancelBtn;

	public Button ConfirmBtn;

	internal List<OnLineOrderInfo> allOrderList;

	internal OnLineShopSystem onLineShopSystem;

	internal OnlineShopPanel shopPanel;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void OpenPanel(GoodsOrderPage _orderPage)
	{
	}

	public void HidePanel()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public InDevilConfirmPanel()
	{
	}
}
