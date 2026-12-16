using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public partial class RestaurantEmploye : MonoBehaviour
{










	public GameObject tabItemPre;

	public GameObject detailObj;

	public GameObject noEmployeItem;

	public List<Sprite> moodSps;

	internal List<Transform> _tabBtns;

	internal int _curSelectIndex;

	public LoopScrollView emplyeLoopScrollView;

	internal List<RecruitEmployeInfo> _employeList;

	public Text expText;

	public GameObject promotion;

	public GameObject salaryAdd;

	public GameObject bonusGo;

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal Color _starColorYes;

	internal Color _starColorNo;

	internal Color _moodColor1;

	internal Color _moodColor2;

	internal Color _moodColor3;

	internal List<StaffJobConfig> _jobCfg;

	internal RecruitEmployeesSystem _employeSys;

	internal RestaurantSystem _restaurantSys;

	public void Show()
	{
	}

	public void Hide()
	{
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantEmploye.Awake
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		FrameWork.DataManager pFVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this._employeSys = pFVar2.RecruitEmployeesSystem;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
				this._restaurantSys = pFVar2.restaurantSystem;
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
					this._jobCfg = pFVar3.StaffJobConfigList;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void EmployeItemUpdate(GameObject go, int index)
	{
	}

	internal void InitTog()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	internal void ShowDetail(RecruitEmployeInfo info)
	{
	}

	internal (Color, Sprite) GetMoodColor(int mood)
	{
		return default;
	}

	public void OnRemoveEmploye()
	{
	}

	public void OnWorkingEmploye()
	{
	}

	internal void UpdateScroll()
	{
	}

	public void OnPromotion()
	{
	}

	public void OnSalaryAdd()
	{
	}

	internal void UpdateSalaryText(RecruitEmployeInfo recruitEmployeInfo, int newSalary)
	{
	}

	public void OnBonus()
	{
	}

	internal void Update()
	{
	}

	internal void UpdateExp()
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN RestaurantEmploye.OnEnable
		this.UpdateExp();
		return;
		// END-AUTOGEN
	}

	public RestaurantEmploye()
	{
	}

	internal void _003COnRemoveEmploye_003Eb__31_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnRemoveEmploye_b__31_0()
	{
	}

	// LAMBDAGEN-END

}
