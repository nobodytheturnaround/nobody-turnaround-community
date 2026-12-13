using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class FlowerMyBag : MonoBehaviour
{





	internal float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	internal List<BuyFlowersPanel.FlowerItme> toolsItemlist;

	internal BuyFlowersPanel.FlowerItme curselectItem;

	internal int curtotalItemCount;

	public Text LoadTxt;

	public Image LoadImage;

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

	public void Init()
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void AddItem(BuyFlowersPanel.FlowerItme item)
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(BuyFlowersPanel.FlowerItme item)
	{
	}

	internal void RefreshLoadInfo()
	{
	}

	public FlowerMyBag()
	{
	}
}
