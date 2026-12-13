using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class RestaurantWaitOrderList : MonoBehaviour
{



	public GameObject orderItemPre;

	public Transform orderContent;

	public Transform removeTip;

	internal List<RestaurantOrderItem> _orderList;

	internal Stack<GameObject> _poolStack;

	internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	public void Show()
	{
	}

	internal void UpdateMeg()
	{
	}

	public void RemoveTipShow(int num)
	{
	}

	internal void obf7_1(GameObject go)
	{
	}

	internal GameObject GetPool()
	{
		return null;
	}

	public void Hide()
	{
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	internal void OnDestroy()
	{
	}

	public RestaurantWaitOrderList()
	{
	}
}
