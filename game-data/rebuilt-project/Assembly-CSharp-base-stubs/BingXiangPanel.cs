using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BingXiangPanel : BasePanel
{

	[HideInInspector]
	private int gratification;

	public int foodID;

	public int unitPrice;

	private int countMax;

	[HideInInspector]
	public int count;

	public Button EatBtn;

	public Button AddBtn;

	public Text gratificationText;

	public Image gratificationImg;

	public Image[] foodAmountArr;

	public Text gratificationTipsText;

	public Image gratificationTipsImg;

	private Color greencolor;

	private Color graycolor;

	public int unitMoney
	{
		get
		{
			return default;
		}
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

	private void ShowFoodAmountPanel(int _length)
	{
	}

	public void OnClickEat()
	{
	}

	public void OnClickAdd()
	{
	}

	public BingXiangPanel()
	{
	}

	private void _003COnClickAdd_003Eb__21_0()
	{
	}
}
