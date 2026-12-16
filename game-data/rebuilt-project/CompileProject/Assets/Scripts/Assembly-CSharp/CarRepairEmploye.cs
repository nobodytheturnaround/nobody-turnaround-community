using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public partial class CarRepairEmploye : MonoBehaviour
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

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal Color _starColorYes;

	internal Color _starColorNo;

	internal Color _moodColor1;

	internal Color _moodColor2;

	internal Color _moodColor3;

	internal List<StaffJobConfig> _jobCfg;

	internal RecruitEmployeesSystem _employeSys;

	internal CarRepirSystem _sys;

	public void Show()
	{
		// AUTOGEN CarRepairEmploye.Show
		bool cVar1 = default;
		UnityEngine.GameObject lVar3 = default;
		lVar3 = this.gameObject;
		if (lVar3 != null) {
			cVar1 = Cv.B(lVar3.activeInHierarchy);
			if (cVar1) {
				this.Hide();
				return;
			}
			lVar3 = this.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Hide()
	{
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

	internal void Update()
	{
	}

	public CarRepairEmploye()
	{
	}

	internal void _003COnRemoveEmploye_003Eb__29_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnRemoveEmploye_b__29_0()
	{
	}

	// LAMBDAGEN-END

}
