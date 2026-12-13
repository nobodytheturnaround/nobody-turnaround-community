using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class WardrobePanel : MonoBehaviour
{



	private List<BuyClothesPanel.BuyClothItem> clothesItemList;

	private BuyClothesPanel.BuyClothItem curselectconfig;

	public Text title;

	public Text desc;

	public Text labeldesc;

	public Button equipBtn;

	public Text MoneyTxt;

	public ScrollRect scrollRect;

	private MainPlayerInfoPanel mainpanel;

	public void OnInit(MainPlayerInfoPanel _mainpanel)
	{
	}

	public void UpdateClothesData(BuyClothesPanel.BuyClothItem _item = default)
	{
	}

	private void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(BuyClothesPanel.BuyClothItem item)
	{
	}

	public WardrobePanel()
	{
	}

	private void _003COnInit_003Eb__9_0()
	{
	}
}
