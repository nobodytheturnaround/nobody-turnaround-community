using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class PublicMyBag : MonoBehaviour
{





	internal float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	internal List<BuyToolPanel.ToolItme> toolsItemlist;

	internal BuyToolPanel.ToolItme curselectItem;

	internal BagType bagType;

	internal int curtotalItemCount;

	public float curmoney
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void Init(BagType _bagType)
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void AddItem(BuyToolPanel.ToolItme item)
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public PublicMyBag()
	{
	}
}
