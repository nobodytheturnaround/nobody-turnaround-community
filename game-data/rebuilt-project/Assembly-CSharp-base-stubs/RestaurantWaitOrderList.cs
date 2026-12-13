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

	private List<RestaurantOrderItem> _orderList;

	private Stack<GameObject> _poolStack;

	private Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	public void Show()
	{
	}

	private void UpdateMeg()
	{
	}

	public void RemoveTipShow(int num)
	{
	}

	private void obf7_1(GameObject go)
	{
	}

	private GameObject GetPool()
	{
		return null;
	}

	public void Hide()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void OnDestroy()
	{
	}

	public RestaurantWaitOrderList()
	{
	}
}
