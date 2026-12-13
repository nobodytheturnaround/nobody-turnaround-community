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

	private ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	public void UpdateBagPanel(BagPanel.ItemBgInfo itemBgInfo)
	{
	}

	private void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	private void RefreshWeight()
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(BagPanel.ItemBgInfo info)
	{
	}

	public DiscardBagPanel()
	{
	}
}
