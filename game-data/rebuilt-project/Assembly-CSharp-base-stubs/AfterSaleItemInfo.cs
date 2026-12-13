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

	private OnLineOrderInfo orderInfo;

	private AfterSalePage afterSalePage;

	private int saleIndex;

	public void SetInfo(OnLineOrderInfo _orderInfo, AfterSalePage _salePage, int _index, OnlineShopPanel _onlineShopPanel, RecruitEmployeInfo kefu)
	{
	}

	private void DeleteItem()
	{
	}

	public AfterSaleItemInfo()
	{
	}
}
