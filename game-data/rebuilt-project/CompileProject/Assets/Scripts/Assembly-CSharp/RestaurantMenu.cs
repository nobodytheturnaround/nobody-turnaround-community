using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.Events;

public class RestaurantMenu : MonoBehaviour
{




	public GameObject menuItemPre;

	public Transform menuContent;

	public GameObject curMenuItemPre;

	public Transform curMenuContent;

	public LoopScrollView menuLoopScrollView;

	public LoopScrollView curMenuLoopScrollView;

	public List<Transform> tabBtns;

	internal int _type;

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal List<CookBook> _cookList;

	internal List<int> _curMenuList;

	internal List<int> _curMmnuTypeList;

	internal Dictionary<string, int> _restCfg;

	internal Dictionary<int, CookBook> _cbDic;

	internal RestaurantSystem _sys;

	internal void Awake()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	public void Show()
	{
	}

	internal void Start()
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN RestaurantMenu.OnEnable
		this.UpdateExp();
		return;
		// END-AUTOGEN
	}

	internal void UpdateExp()
	{
	}

	internal void MenuItemUpdate(GameObject go, int index)
	{
	}

	internal bool IsUnlock(int cookBookId)
	{
		return default;
	}

	internal void CalcCurMenuList()
	{
	}

	internal void CurMenuItemUpdate(GameObject go, int index)
	{
	}

	public void Hide()
	{
	}

	public void Next()
	{
		// AUTOGEN RestaurantMenu.Next
		this.Hide();
		return;
		// END-AUTOGEN
	}

	public RestaurantMenu()
	{
	}
}
