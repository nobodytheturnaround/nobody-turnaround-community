using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class AfterSaleItemInfo : MonoBehaviour
{

	public Text orderIDText;

	public Text orderNameText;

	public Text orderCountText;

	public Text orderPriceText;

	public Text orderConsigneeNameTxt;

	public Text orderRemainTimeTxt;

	public Button refuseBtn;

	public Button confirmBtn;

	public Text kefuTips;

	internal OnLineOrderInfo orderInfo;

	internal AfterSalePage afterSalePage;

	internal int saleIndex;

	public void SetInfo(OnLineOrderInfo _orderInfo, AfterSalePage _salePage, int _index, OnlineShopPanel _onlineShopPanel, RecruitEmployeInfo kefu)
	{
	}

	internal void DeleteItem()
	{
		// AUTOGEN AfterSaleItemInfo.DeleteItem
		AfterSalePage __this_00 = default;
		__this_00 = this.afterSalePage;
		__this_00.DeleteOrderItem(this.saleIndex);
		return;
		// END-AUTOGEN
	}

	public AfterSaleItemInfo()
	{
	}
}
