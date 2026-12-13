using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class DiscardToolPanel : MonoBehaviour
{






	internal List<BuyToolPanel.ToolItme> toolsItemlist;

	internal BuyToolPanel.ToolItme curselectItem;

	public Text title;

	public Text desc;

	public ScrollRect scrollRect;

	public GameObject weightBarObj;

	internal ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	public void UpdateToolPanel(BuyToolPanel.ToolItme toolItme = default)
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

	internal void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public DiscardToolPanel()
	{
	}
}
