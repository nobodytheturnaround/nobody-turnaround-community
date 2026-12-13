using UnityEngine;
using UnityEngine.UI;

public class GoodItemInfo : MonoBehaviour
{
	public Image iconIm;

	public Text nameText;

	public Text priceTxt;

	public Text storenumTxt;

	public Text sellnumTxt;

	public Text statusTxt;

	public Text priceChangeTxt;

	public Button xiajiaBtn;

	public Button cuxiaoBtn;

	public GameObject rexiaoFlag;

	public void UpdateGoodItem(Sprite _sprite, string _price, string _storenum, string _sellnum, string _status, string _priceChange)
	{
	}

	public GoodItemInfo()
	{
	}
}
