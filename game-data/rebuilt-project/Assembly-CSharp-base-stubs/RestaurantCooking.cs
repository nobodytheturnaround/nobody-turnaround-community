using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class RestaurantCooking : MonoBehaviour
{






	public GameObject itemPre;

	public Transform content;

	private RestaurantSystem _sys;

	private List<RestaurantOrderItem> _orderList;

	private List<RestaurantCooker> _cookerList;

	public List<GameObject> cookerGoList;

	public GameObject dishesPre;

	public GameObject tips;

	private Stack<GameObject> _poolStack;

	private Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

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

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public void ResetAllCookers()
	{
	}

	private void obf7_1(GameObject go)
	{
	}

	private GameObject GetPool()
	{
		return null;
	}

	private void OnDestroy()
	{
	}

	public RestaurantCooking()
	{
	}

	private void _003CInit_003Eb__11_3()
	{
	}
}
