using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class FoodBag : MonoBehaviour
{





	private float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	private List<FoodUIItem> toolsItemlist;

	private FoodUIItem curselectItem;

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

	public void Init()
	{
	}

	private void OnWillShowPanel()
	{
	}

	public void AddItem(FoodUIItem item)
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(FoodUIItem item)
	{
	}

	public FoodBag()
	{
	}
}
