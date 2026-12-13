using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class FlowerMyBag : MonoBehaviour
{





	private float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	private List<BuyFlowersPanel.FlowerItme> toolsItemlist;

	private BuyFlowersPanel.FlowerItme curselectItem;

	private int curtotalItemCount;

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

	private void OnWillShowPanel()
	{
	}

	public void AddItem(BuyFlowersPanel.FlowerItme item)
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(BuyFlowersPanel.FlowerItme item)
	{
	}

	private void RefreshLoadInfo()
	{
	}

	public FlowerMyBag()
	{
	}
}
