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

	private OnLineShopItem iteminfo;

	private int curdisCountRate;

	private int curdisCountDays;

	public void Open(GoodsPage _goodsPage, OnLineShopItem _iteminfo, Sprite _iconspr, int _scrollIndex, OnlineShopPanel _panel)
	{
	}

	private void HidePanel()
	{
	}

	private int GetStemp(float onestemp, float value, int totalnum)
	{
		return default;
	}

	public GoodPromotion()
	{
	}
}
