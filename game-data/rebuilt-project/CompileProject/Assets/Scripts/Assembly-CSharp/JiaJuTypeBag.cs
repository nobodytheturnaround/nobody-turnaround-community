using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class JiaJuTypeBag : MonoBehaviour
{





	internal float _curmoney;

	public Text curholdMoneyTxt;

	public Text title;

	public Text desc;

	public Text toolLabelText;

	internal List<JiaJuUIItem> toolsItemlist;

	public JiaJuUIItem curselectItem;

	internal int curtotalItemCount;

	public Button sellBtn;

	internal BuyJiaDianTypePanel buyJiaJuPanel;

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

	public void Init(BuyJiaDianTypePanel _buyJiaJuPanel)
	{
	}

	internal void OnWillShowPanel()
	{
		// AUTOGEN JiaJuTypeBag.OnWillShowPanel
		this.RefreshBagInfo();
		return;
		// END-AUTOGEN
	}

	internal void RefreshBagInfo()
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

	internal void SetToggleValue(JiaJuUIItem item)
	{
	}

	public JiaJuTypeBag()
	{
	}

	internal void _003CInit_003Eb__13_0()
	{
	}

	internal void _003CChangeItem_003Eb__16_0(Sprite p)
	{
	}

	internal void _003CChangeItem_003Eb__16_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__13_0()
	{
	}

	internal void _ChangeItem_b__16_1()
	{
	}

	// LAMBDAGEN-END

}
