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
		// AUTOGEN GoodItemInfo.UpdateGoodItem
		UnityEngine.UI.Image pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar1 = this.iconIm;
		if (pUVar1 != null) {
			pUVar1.sprite = _sprite;
			pUVar2 = this.priceTxt;
			if (pUVar2 != null) {
				pUVar2.text = _price;
				pUVar2 = this.storenumTxt;
				if (pUVar2 != null) {
					pUVar2.text = _storenum;
					pUVar2 = this.sellnumTxt;
					if (pUVar2 != null) {
						pUVar2.text = _sellnum;
						pUVar2 = this.statusTxt;
						if (pUVar2 != null) {
							pUVar2.text = _status;
							pUVar2 = this.priceChangeTxt;
							if (pUVar2 != null) {
								pUVar2.text = _priceChange;
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public GoodItemInfo()
	{
	}
}
