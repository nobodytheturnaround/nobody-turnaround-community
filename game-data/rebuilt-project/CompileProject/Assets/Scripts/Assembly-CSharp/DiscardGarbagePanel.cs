using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class DiscardGarbagePanel : MonoBehaviour
{



	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Text LoadTxt;

	public Image LoadImage;

	public List<BagGarbagePanel.ItemGarbageInfo> itemBgInfos;

	public GameObject weightBarObj;

	internal ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	internal void RefreshWeight()
	{
	}

	public void UpdateGarbagePanel(BagGarbagePanel.ItemGarbageInfo garbageInfo)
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

	internal void SetToggleValue(BagGarbagePanel.ItemGarbageInfo info)
	{
	}

	public DiscardGarbagePanel()
	{
	}
}
