using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class DiscardToolPanel : MonoBehaviour
{






	private List<BuyToolPanel.ToolItme> toolsItemlist;

	private BuyToolPanel.ToolItme curselectItem;

	public Text title;

	public Text desc;

	public ScrollRect scrollRect;

	public GameObject weightBarObj;

	private ItemDiscardingPanel DiscardingPanel;

	public void OnInit(ItemDiscardingPanel _panel)
	{
	}

	public void UpdateToolPanel(BuyToolPanel.ToolItme toolItme = default)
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

	private void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public DiscardToolPanel()
	{
	}
}
