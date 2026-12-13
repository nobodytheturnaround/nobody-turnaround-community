using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class FoodBag : MonoBehaviour
{





	internal float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	internal List<FoodUIItem> toolsItemlist;

	internal FoodUIItem curselectItem;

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

	public void Init()
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void AddItem(FoodUIItem item)
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(FoodUIItem item)
	{
	}

	public FoodBag()
	{
	}
}
