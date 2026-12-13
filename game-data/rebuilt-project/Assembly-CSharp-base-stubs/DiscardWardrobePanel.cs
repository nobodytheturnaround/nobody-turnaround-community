using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class DiscardWardrobePanel : MonoBehaviour
{




	private List<BuyClothesPanel.BuyClothItem> clothesItemList;

	private ItemChothesConfig curselectconfig;

	public Text title;

	public Text desc;

	public ScrollRect scrollRect;

	public GameObject weightBarObj;

	private ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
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

	public DiscardWardrobePanel()
	{
	}
}
