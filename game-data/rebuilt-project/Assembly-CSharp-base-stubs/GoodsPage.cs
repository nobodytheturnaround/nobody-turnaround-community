using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class GoodsPage : MonoBehaviour
{





	public Button priceSortBtn;

	private byte _priceSortType;

	public Button storeSortBtn;

	private byte _storeSortType;

	public Button sellSortBtn;

	private byte _sellSortType;

	public Button priceChangeSortBtn;

	private byte _priceChangeSortType;

	public Toggle onSellShopItemToggle;

	public Toggle storeShopItemToggle;

	public Button AdvertisingBtn;

	public GameObject AdRemainTime;

	public GoodPromotion goodPromotion;

	public AdvertisingPage advertisingPage;

	public LoopScrollView loopScrollView;

	public GameObject notShangjiaObj;

	private OnLineShopSystem _onLineShopSystem;

	public Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	private List<OnLineShopItem> goodlist;

	[HideInInspector]
	public OnlineShopPanel onLineShopPanel;

	private byte PriceSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private byte StoreSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private byte SellSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private byte priceChangeSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void Init(OnlineShopPanel _panel)
	{
	}

	private void InitSortType(Transform trans, byte type)
	{
	}

	private void OnWillShowPanel()
	{
	}

	public void RefreshAdInfo()
	{
	}

	public void ShowPanel(OnlineShopPanel _onLineShopPanel)
	{
	}

	public void HidePanel()
	{
	}

	private void OnDestroy()
	{
	}

	private void ShowOnSellGoods()
	{
	}

	private void ShowStoreGoods()
	{
	}

	private void RefreshStoreRedDot()
	{
	}

	private void UpdateChildSprite(GameObject go, int index)
	{
	}

	private void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public GoodsPage()
	{
	}
}
