using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class ShoppongPanel : MonoBehaviour
{


	public GameObject shoplistObj;

	public GameObject myshopobj;

	public GameObject ShopItemObj;

	public GameObject MyShopItemObj;

	public Transform shopparent;

	public Transform mylistparent;

	public OrderPanel order;

	public Button shopBtn;

	public Button orderBtn;

	public Button returnBtn;

	public GameObject redDotObj;

	internal bool isInit;

	internal List<GameObject> shopgolist;

	public void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	public void Show()
	{
	}

	public void Hide()
	{
	}

	internal void NoticeAddOrder(params object[] pars)
	{
	}

	public void AddOrder(OrderInfo info)
	{
	}

	public void UpdatePlayerOrderList()
	{
	}

	public void InitShopList()
	{
		// AUTOGEN ShoppongPanel.InitShopList
		this.isInit = true;
		this.UpdatePlayerOrderList();
		return;
		// END-AUTOGEN
	}

	public ShoppongPanel()
	{
	}

	internal void _003CStart_003Eb__12_0()
	{
	}

	internal void _003CStart_003Eb__12_1()
	{
	}

	internal void _003CStart_003Eb__12_2()
	{
	}
}
