using UnityEngine;
using UnityEngine.UI;

public partial class renewalPanel : MonoBehaviour
{
	public Text Title;

	public Button leftBtn;

	public Button rightBtn;

	public Text Field;

	public Text everyDayrentmontyText;

	public Text totalRenewalMoneyText;

	public Text makeuprentMoneyText;

	public Button rentBtn;

	public Button cancelBtn;

	internal WarehousePanel _warehousePanel;

	internal WarehouseSystem _warehouseSystem;

	internal int rentDay;

	internal int _totalrentMoney;

	internal int _makeuprentMoney;

	internal int totalrentMoney
	{
		get
		{
			// AUTOGEN renewalPanel.get_totalrentMoney
			return this._totalrentMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal int makeuprentMoney
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void OnInit()
	{
	}

	public void ShowPanel(WarehousePanel housepanel)
	{
	}

	internal void UpdatetotalRentMoney()
	{
	}

	public void Hide()
	{
	}

	public renewalPanel()
	{
	}

	internal void _003COnInit_003Eb__20_0()
	{
	}

	internal void _003COnInit_003Eb__20_1()
	{
	}

	internal void _003COnInit_003Eb__20_2()
	{
	}

	internal void _003COnInit_003Eb__20_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__20_0()
	{
	}

	internal void _OnInit_b__20_1()
	{
	}

	internal void _OnInit_b__20_2()
	{
	}

	internal void _OnInit_b__20_3()
	{
	}

	// LAMBDAGEN-END

}
