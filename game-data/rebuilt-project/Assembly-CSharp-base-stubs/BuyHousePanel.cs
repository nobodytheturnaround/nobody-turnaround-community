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

	private List<Transform> _itemList;

	private NightLabelConfig _curNightCfg;

	private HouseConfig _curHouseCfg;

	public Text desText;

	public Text sellMoneyText;

	public Text areaText;

	public List<Sprite> houseSps;

	public Image houseImage;

	private readonly int[] _houseIds;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ClickItem(Transform clickItem, NightLabelConfig cfg)
	{
	}

	public void OnEsc()
	{
	}

	public BuyHousePanel()
	{
	}
}
