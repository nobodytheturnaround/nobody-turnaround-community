using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BingXiangPanelNew : BasePanel
{

	public Button btnTakeOut;

	public Button btnEat;

	public Button btnEsc;

	public GameObject temp1;

	public GameObject temp2;

	public Text bxInfo;

	public Image foodIcon;

	public Text foodName;

	public Text hungerText;

	public Text satisfyText;

	public Text expireDateText;

	public List<BingXiangItem> bingXiangItems;

	private int index;

	private SpriteLoader spriteLoader;

	public override void OnInit()
	{
	}

	private void OnFoodSelect(int idx)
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

	private void RefreshFoodList()
	{
	}

	private void OnEat()
	{
	}

	private void OnTakeOut()
	{
	}

	private void OnEsc()
	{
	}

	public BingXiangPanelNew()
	{
	}
}
