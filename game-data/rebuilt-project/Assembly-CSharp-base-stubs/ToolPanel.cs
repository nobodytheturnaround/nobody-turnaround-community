using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class ToolPanel : MonoBehaviour
{




	private List<BuyToolPanel.ToolItme> toolsItemlist;

	private BuyToolPanel.ToolItme curselectItem;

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

	public ToolPanel()
	{
	}

	private void _003COnInit_003Eb__9_0()
	{
	}
}
