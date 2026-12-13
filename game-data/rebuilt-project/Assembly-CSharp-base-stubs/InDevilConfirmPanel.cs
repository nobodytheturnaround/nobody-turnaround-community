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

	private List<OnLineOrderInfo> allOrderList;

	private OnLineShopSystem onLineShopSystem;

	private OnlineShopPanel shopPanel;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void OpenPanel(GoodsOrderPage _orderPage)
	{
	}

	public void HidePanel()
	{
	}

	private void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public InDevilConfirmPanel()
	{
	}
}
