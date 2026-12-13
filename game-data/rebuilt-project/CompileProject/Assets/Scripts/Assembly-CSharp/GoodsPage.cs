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

	internal byte _priceSortType;

	public Button storeSortBtn;

	internal byte _storeSortType;

	public Button sellSortBtn;

	internal byte _sellSortType;

	public Button priceChangeSortBtn;

	internal byte _priceChangeSortType;

	public Toggle onSellShopItemToggle;

	public Toggle storeShopItemToggle;

	public Button AdvertisingBtn;

	public GameObject AdRemainTime;

	public GoodPromotion goodPromotion;

	public AdvertisingPage advertisingPage;

	public LoopScrollView loopScrollView;

	public GameObject notShangjiaObj;

	internal OnLineShopSystem _onLineShopSystem;

	public Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	internal List<OnLineShopItem> goodlist;

	[HideInInspector]
	public OnlineShopPanel onLineShopPanel;

	internal byte PriceSortType
	{
		get
		{
			// AUTOGEN GoodsPage.get_PriceSortType
			return this._priceSortType;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal byte StoreSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal byte SellSortType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal byte priceChangeSortType
	{
		get
		{
			// AUTOGEN GoodsPage.get_priceChangeSortType
			return this._priceChangeSortType;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public void Init(OnlineShopPanel _panel)
	{
	}

	internal void InitSortType(Transform trans, byte type)
	{
	}

	internal void OnWillShowPanel()
	{
		// AUTOGEN GoodsPage.OnWillShowPanel
		OnLineShopSystem pOVar1 = default;
		OnLineShopModel pOVar2 = default;
		pOVar1 = this._onLineShopSystem;
		this.goodlist = pOVar2.ShopItems;
		return;
		// END-AUTOGEN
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

	internal void OnDestroy()
	{
	}

	internal void ShowOnSellGoods()
	{
	}

	internal void ShowStoreGoods()
	{
	}

	internal void RefreshStoreRedDot()
	{
	}

	internal void UpdateChildSprite(GameObject go, int index)
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public GoodsPage()
	{
	}
}
