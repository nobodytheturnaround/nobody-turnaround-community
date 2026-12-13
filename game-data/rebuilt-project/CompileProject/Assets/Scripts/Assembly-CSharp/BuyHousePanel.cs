using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BuyHousePanel : BasePanel
{


	public Button loanBtn;

	public Button buyBtn;

	public Button exitBtn;

	public Text moneyText;

	public Transform content;

	public Transform preItem;

	public Sprite spNomal;

	public Sprite spSelect;

	internal List<Transform> _itemList;

	internal NightLabelConfig _curNightCfg;

	internal HouseConfig _curHouseCfg;

	public Text desText;

	public Text sellMoneyText;

	public Text areaText;

	public List<Sprite> houseSps;

	public Image houseImage;

	internal readonly int[] _houseIds;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyHousePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xc2);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ClickItem(Transform clickItem, NightLabelConfig cfg)
	{
	}

	public void OnEsc()
	{
		// AUTOGEN BuyHousePanel.OnEsc
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xc2);
		return;
		// END-AUTOGEN
	}

	public BuyHousePanel()
	{
	}
}
