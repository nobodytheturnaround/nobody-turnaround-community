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

	private ItemCarConfig _carCfg;

	private NightLabelConfig _nightHouseCfg;

	private HouseConfig _houseCfg;

	private int _type;

	private int _carId;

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
	}

	private void InitBtn()
	{
	}

	private void hide()
	{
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
public class loanPanel : MonoBehaviour
{

	[HideInInspector]
	public float money;

	public Text moneyTxt;

	public IPointerHandler confirmBtn;

	public IPointerHandler cancelBtn;

	public Image icon;

	public Text title;

	private void Awake()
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

	private void _003CAwake_003Eb__6_0()
	{
	}

	private void _003CAwake_003Eb__6_1()
	{
	}

	private void _003CAwake_003Eb__6_2()
	{
	}

	private void _003CAwake_003Eb__6_3()
	{
	}
}
