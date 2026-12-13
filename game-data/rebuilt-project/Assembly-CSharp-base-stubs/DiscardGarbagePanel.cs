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

	private ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	private void RefreshWeight()
	{
	}

	public void UpdateGarbagePanel(BagGarbagePanel.ItemGarbageInfo garbageInfo)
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

	private void SetToggleValue(BagGarbagePanel.ItemGarbageInfo info)
	{
	}

	public DiscardGarbagePanel()
	{
	}
}
