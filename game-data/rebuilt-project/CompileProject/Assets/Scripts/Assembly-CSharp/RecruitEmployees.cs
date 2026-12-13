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

	internal List<RecruitEmployeInfo> _employeList;

	internal int _curSelectIndex;

	internal List<StaffJobConfig> _jobCfg;

	internal List<Transform> _tabBtns;

	internal int _shopType;

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal Color _starColorYes;

	internal Color _starColorNo;

	internal RecruitEmployeesSystem _sys;

	internal Transform _curSelectTab;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RecruitEmployees.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x98);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN RecruitEmployees.OnInit
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		FrameWork.DataManager pFVar3 = default;
		this.OnInit();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this._sys = pFVar2.RecruitEmployeesSystem;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
				this._jobCfg = pFVar3.StaffJobConfigList;
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void InitTog()
	{
	}

	internal void obf9_1(int shopType)
	{
	}

	internal void EmployeItemUpdate(GameObject go, int index)
	{
	}

	internal void ShowDetail(RecruitEmployeInfo info)
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	internal void UpdateMoney()
	{
	}

	public void OnRecruit()
	{
	}

	public void OnClose()
	{
		// AUTOGEN RecruitEmployees.OnClose
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0x98);
		return;
		// END-AUTOGEN
	}

	public RecruitEmployees()
	{
	}

	internal void _003CInitTog_003Eb__25_0(bool isShow)
	{
	}

	internal void _003CInitTog_003Eb__25_1(bool isShow)
	{
	}

	internal void _003CInitTog_003Eb__25_2(bool isShow)
	{
	}
}
