using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class JiaJuBag : MonoBehaviour
{





	private float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	private List<JiaJuUIItem> toolsItemlist;

	public JiaJuUIItem curselectItem;

	private int curtotalItemCount;

	public Button sellBtn;

	private BuyJiaJuPanel buyJiaJuPanel;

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

	public void Init(BuyJiaJuPanel _buyJiaJuPanel)
	{
	}

	private void OnWillShowPanel()
	{
	}

	private void RefreshBagInfo()
	{
	}

	public void ChangeItem(JiaJuUIItem item)
	{
	}

	public void AddItem(JiaJuUIItem item)
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(JiaJuUIItem item)
	{
	}

	public JiaJuBag()
	{
	}

	private void _003CInit_003Eb__13_0()
	{
	}

	private void _003CChangeItem_003Eb__16_0(Sprite p)
	{
	}

	private void _003CChangeItem_003Eb__16_1()
	{
	}
}
