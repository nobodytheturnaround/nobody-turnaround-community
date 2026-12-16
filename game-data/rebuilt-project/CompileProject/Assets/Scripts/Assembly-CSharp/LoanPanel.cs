using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class LoanPanel : BasePanel
{

	public Text totalMoney;

	public Text firstPay;

	public Text loanMoney;

	public Text loanPerPay;

	public Text loanYear;

	public Button cancleBtn;

	public Button okBtn;

	public Button exitBtn;

	internal ItemCarConfig _carCfg;

	internal NightLabelConfig _nightHouseCfg;

	internal HouseConfig _houseCfg;

	internal int _type;

	internal int _carId;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN LoanPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xc0);
		return;
		// END-AUTOGEN
	}

	internal void InitBtn()
	{
	}

	internal void hide()
	{
		// AUTOGEN LoanPanel.hide
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xc0);
		return;
		// END-AUTOGEN
	}

	public void Show(ItemCarConfig carCfg)
	{
	}

	public void Show(NightLabelConfig houseCfg)
	{
	}

	public LoanPanel()
	{
	}
}
public partial class loanPanel : MonoBehaviour
{

	[HideInInspector]
	public float money;

	public Text moneyTxt;

	public IPointerHandler confirmBtn;

	public IPointerHandler cancelBtn;

	public Image icon;

	public Text title;

	internal void Awake()
	{
	}

	public void Hide()
	{
	}

	public void Show(Action action, string args, DialogModel model)
	{
	}

	public loanPanel()
	{
	}

	internal void _003CAwake_003Eb__6_0()
	{
	}

	internal void _003CAwake_003Eb__6_1()
	{
	}

	internal void _003CAwake_003Eb__6_2()
	{
	}

	internal void _003CAwake_003Eb__6_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Awake_b__6_0()
	{
	}

	internal void _Awake_b__6_1()
	{
	}

	internal void _Awake_b__6_2()
	{
	}

	internal void _Awake_b__6_3()
	{
	}

	// LAMBDAGEN-END

}
