using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class DiscardBagPanel : MonoBehaviour
{



	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Text LoadTxt;

	public Image LoadImage;

	public List<BagPanel.ItemBgInfo> itemBgInfos;

	public GameObject weightBarObj;

	internal ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	public void UpdateBagPanel(BagPanel.ItemBgInfo itemBgInfo)
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	internal void RefreshWeight()
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(BagPanel.ItemBgInfo info)
	{
	}

	public DiscardBagPanel()
	{
	}
}
