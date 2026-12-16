using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public partial class HomePage : MonoBehaviour
{
	public Transform shoptypeParent;

	public Button closeShopBtn;

	public Button addShopTypeBtn;

	public Text inDeliveryNumText;

	public Text waitPayNumText;

	public Text waitReturnGoods;

	public Text TodytotalMoneyText;

	public Text TodyOrderCountText;

	public Text TodyVisitorsText;

	public Text LasttotalMoneyText;

	public Text LastOrderCountText;

	public Text LastVisitorsText;

	public Button checkEveryDayMoneyBtn;

	public Button checkEveryDayOrderBtn;

	public Button checkEveryDayVisitorsBtn;

	public MainlyOperatingItems mainlyOperatingItems;

	public RecordLineChartPanel recordLineChartPanel;

	internal OnLineShopSystem onLineShopSystem;

	internal OnlineShopPanel ShopPanel;

	public void Init(OnlineShopPanel _panel)
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel(OnlineShopPanel _shopPanel = default)
	{
	}

	public void HidePanel()
	{
	}

	public HomePage()
	{
	}

	internal void _003CInit_003Eb__19_0()
	{
	}

	internal void _003CInit_003Eb__19_5()
	{
	}

	internal void _003CInit_003Eb__19_1()
	{
	}

	internal void _003CInit_003Eb__19_2()
	{
	}

	internal void _003CInit_003Eb__19_3()
	{
	}

	internal void _003CInit_003Eb__19_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__19_0()
	{
	}

	internal void _Init_b__19_5()
	{
	}

	internal void _Init_b__19_1()
	{
	}

	internal void _Init_b__19_2()
	{
		// AUTOGEN HomePage._Init_b__19_2
		RecordLineChartPanel __this_00 = default;
		OnLineShopSystem pOVar1 = default;
		OnLineShopModel pOVar2 = default;
		__this_00 = this.recordLineChartPanel;
		pOVar1 = this.onLineShopSystem;
		__this_00.OpenLineChart("\u6bcf\u65e5\u9500\u552e\u989d\u7edf\u8ba1", pOVar2.RecordSellAmountEveryDay);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__19_3()
	{
		// AUTOGEN HomePage._Init_b__19_3
		RecordLineChartPanel __this_00 = default;
		OnLineShopSystem pOVar1 = default;
		OnLineShopModel pOVar2 = default;
		__this_00 = this.recordLineChartPanel;
		pOVar1 = this.onLineShopSystem;
		__this_00.OpenLineChart("\u6bcf\u65e5\u8ba2\u5355\u6570\u7edf\u8ba1", pOVar2.RecordOrdersEveryDay);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__19_4()
	{
		// AUTOGEN HomePage._Init_b__19_4
		RecordLineChartPanel __this_00 = default;
		OnLineShopSystem pOVar1 = default;
		OnLineShopModel pOVar2 = default;
		__this_00 = this.recordLineChartPanel;
		pOVar1 = this.onLineShopSystem;
		__this_00.OpenLineChart("\u6bcf\u65e5\u8bbf\u5ba2\u6570\u7edf\u8ba1", pOVar2.RecordVisitorsEveryDay);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
