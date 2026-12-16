using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public partial class ToolPanel : MonoBehaviour
{




	internal List<BuyToolPanel.ToolItme> toolsItemlist;

	internal BuyToolPanel.ToolItme curselectItem;

	public Text title;

	public Text desc;

	public Text labeldesc;

	public Button equipBtn;

	public Text MoneyTxt;

	public ScrollRect scrollRect;

	internal MainPlayerInfoPanel mainpanel;

	public void OnInit(MainPlayerInfoPanel _mainpanel)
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

	public ToolPanel()
	{
	}

	internal void _003COnInit_003Eb__9_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__9_0()
	{
	}

	// LAMBDAGEN-END

}
