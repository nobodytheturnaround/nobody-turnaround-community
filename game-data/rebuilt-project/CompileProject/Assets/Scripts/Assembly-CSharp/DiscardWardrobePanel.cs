using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class DiscardWardrobePanel : MonoBehaviour
{




	internal List<BuyClothesPanel.BuyClothItem> clothesItemList;

	internal ItemChothesConfig curselectconfig;

	public Text title;

	public Text desc;

	public ScrollRect scrollRect;

	public GameObject weightBarObj;

	internal ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	public void UpdateClothesData(BuyClothesPanel.BuyClothItem _item = default)
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(BuyClothesPanel.BuyClothItem item)
	{
	}

	public DiscardWardrobePanel()
	{
	}
}
