using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class BingXiangPanel : BasePanel
{

	[HideInInspector]
	internal int gratification;

	public int foodID;

	public int unitPrice;

	internal int countMax;

	[HideInInspector]
	public int count;

	public Button EatBtn;

	public Button AddBtn;

	public Text gratificationText;

	public Image gratificationImg;

	public Image[] foodAmountArr;

	public Text gratificationTipsText;

	public Image gratificationTipsImg;

	internal Color greencolor;

	internal Color graycolor;

	public int unitMoney
	{
		get
		{
			// AUTOGEN BingXiangPanel.get_unitMoney
			return (this.countMax - this.count) * this.unitPrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BingXiangPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		UnityEngine.Debug.Log("\u4fdd\u5b58 foodAmount", default);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa8);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ShowFoodAmountPanel(int _length)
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

	internal void _003COnClickAdd_003Eb__21_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnClickAdd_b__21_0()
	{
	}

	// LAMBDAGEN-END

}
