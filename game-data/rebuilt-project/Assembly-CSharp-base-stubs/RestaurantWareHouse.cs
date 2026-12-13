using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class RestaurantWareHouse : MonoBehaviour
{






	public GameObject itemPre;

	public Transform content;

	public List<Transform> tabBtns;

	public Button discardBtn;

	public Transform discardTran;

	public Transform selectImg;

	private RestaurantWareHouseItem _curItm;

	private List<int> _curMenuList;

	private List<RestaurantWareHouseItem> _wareHouseList;

	private int _type;

	private RestaurantSystem _sys;

	private Color _moveOnColor;

	private Color _moveOutColor;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public void Show()
	{
	}

	private void UpdateMeg()
	{
	}

	private void OnDiscard()
	{
	}

	private void UpdateNumText(int newSalary)
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	public void Hide()
	{
	}

	public void Next()
	{
	}

	private void Update()
	{
	}

	public RestaurantWareHouse()
	{
	}
}
