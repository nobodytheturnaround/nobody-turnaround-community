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

	private int _type;

	private Color _moveOnColor;

	private Color _moveOutColor;

	private List<CookBook> _cookList;

	private List<int> _curMenuList;

	private List<int> _curMmnuTypeList;

	private Dictionary<string, int> _restCfg;

	private Dictionary<int, CookBook> _cbDic;

	private RestaurantSystem _sys;

	private void Awake()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	public void Show()
	{
	}

	private void Start()
	{
	}

	private void OnEnable()
	{
	}

	private void UpdateExp()
	{
	}

	private void MenuItemUpdate(GameObject go, int index)
	{
	}

	private bool IsUnlock(int cookBookId)
	{
		return default;
	}

	private void CalcCurMenuList()
	{
	}

	private void CurMenuItemUpdate(GameObject go, int index)
	{
	}

	public void Hide()
	{
	}

	public void Next()
	{
	}

	public RestaurantMenu()
	{
	}
}
