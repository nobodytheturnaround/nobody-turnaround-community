using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class PublicMyBag : MonoBehaviour
{





	private float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	private List<BuyToolPanel.ToolItme> toolsItemlist;

	private BuyToolPanel.ToolItme curselectItem;

	private BagType bagType;

	private int curtotalItemCount;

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

	private void OnWillShowPanel()
	{
	}

	public void AddItem(BuyToolPanel.ToolItme item)
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public PublicMyBag()
	{
	}
}
