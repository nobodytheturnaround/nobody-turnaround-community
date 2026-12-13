using UnityEngine;
using UnityEngine.UI;

public class GoodPromotion : MonoBehaviour
{

	public Image iconIm;

	public Text nameText;

	public Slider daySlider;

	public Text dayText;

	public Slider DisCountSlider;

	public Text DisCountText;

	public Button cancelBtn;

	public Button configmBtn;

	internal OnLineShopItem iteminfo;

	internal int curdisCountRate;

	internal int curdisCountDays;

	public void Open(GoodsPage _goodsPage, OnLineShopItem _iteminfo, Sprite _iconspr, int _scrollIndex, OnlineShopPanel _panel)
	{
	}

	internal void HidePanel()
	{
	}

	internal int GetStemp(float onestemp, float value, int totalnum)
	{
		return default;
	}

	public GoodPromotion()
	{
	}
}
