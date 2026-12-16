using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class RestaurantCooking : MonoBehaviour
{






	public GameObject itemPre;

	public Transform content;

	internal RestaurantSystem _sys;

	internal List<RestaurantOrderItem> _orderList;

	internal List<RestaurantCooker> _cookerList;

	public List<GameObject> cookerGoList;

	public GameObject dishesPre;

	public GameObject tips;

	internal Stack<GameObject> _poolStack;

	internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	public void Show()
	{
	}

	public void Init()
	{
	}

	public void Hide()
	{
	}

	public void Next()
	{
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantCooking.Awake
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		RestaurantSystem pRVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this._sys = pFVar2.restaurantSystem;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && ((Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null && (Comma.Seq(pRVar3 = pFVar2.restaurantSystem, pRVar3 != null)))))) {
				this._orderList = pRVar3.orderList;
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && ((Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null && (Comma.Seq(pRVar3 = pFVar2.restaurantSystem, pRVar3 != null)))))) {
					this._cookerList = pRVar3.cookerList;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
		// AUTOGEN RestaurantCooking.Start
		this.Init();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void ResetAllCookers()
	{
	}

	internal void obf7_1(GameObject go)
	{
	}

	internal GameObject GetPool()
	{
		return null;
	}

	internal void OnDestroy()
	{
	}

	public RestaurantCooking()
	{
	}

	internal void _003CInit_003Eb__11_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__11_3()
	{
		// AUTOGEN RestaurantCooking._Init_b__11_3
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.tips;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
