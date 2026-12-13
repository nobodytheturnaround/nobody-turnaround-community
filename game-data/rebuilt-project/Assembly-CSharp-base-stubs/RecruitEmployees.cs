using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class RecruitEmployees : BasePanel
{








	public Text moneyText;

	public Toggle togOnLine;

	public Toggle togRestaurant;

	public Toggle togCarRepair;

	public GameObject tabItemPre;

	public GameObject employeBtn;

	public Sprite playerMomeySp;

	public Sprite restaurantMomeySp;

	public LoopScrollView emplyeLoopScrollView;

	private List<RecruitEmployeInfo> _employeList;

	private int _curSelectIndex;

	private List<StaffJobConfig> _jobCfg;

	private List<Transform> _tabBtns;

	private int _shopType;

	private Color _moveOnColor;

	private Color _moveOutColor;

	private Color _starColorYes;

	private Color _starColorNo;

	private RecruitEmployeesSystem _sys;

	private Transform _curSelectTab;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void InitTog()
	{
	}

	private void obf9_1(int shopType)
	{
	}

	private void EmployeItemUpdate(GameObject go, int index)
	{
	}

	private void ShowDetail(RecruitEmployeInfo info)
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	private void UpdateMoney()
	{
	}

	public void OnRecruit()
	{
	}

	public void OnClose()
	{
	}

	public RecruitEmployees()
	{
	}

	private void _003CInitTog_003Eb__25_0(bool isShow)
	{
	}

	private void _003CInitTog_003Eb__25_1(bool isShow)
	{
	}

	private void _003CInitTog_003Eb__25_2(bool isShow)
	{
	}
}
