using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class CarRepairEmploye : MonoBehaviour
{






	public GameObject tabItemPre;

	public GameObject detailObj;

	public GameObject noEmployeItem;

	public List<Sprite> moodSps;

	private List<Transform> _tabBtns;

	private int _curSelectIndex;

	public LoopScrollView emplyeLoopScrollView;

	private List<RecruitEmployeInfo> _employeList;

	public Text expText;

	public GameObject promotion;

	public GameObject salaryAdd;

	private Color _moveOnColor;

	private Color _moveOutColor;

	private Color _starColorYes;

	private Color _starColorNo;

	private Color _moodColor1;

	private Color _moodColor2;

	private Color _moodColor3;

	private List<StaffJobConfig> _jobCfg;

	private RecruitEmployeesSystem _employeSys;

	private CarRepirSystem _sys;

	public void Show()
	{
	}

	public void Hide()
	{
	}

	private void Start()
	{
	}

	private void EmployeItemUpdate(GameObject go, int index)
	{
	}

	private void InitTog()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	private void ShowDetail(RecruitEmployeInfo info)
	{
	}

	private (Color, Sprite) GetMoodColor(int mood)
	{
		return default;
	}

	public void OnRemoveEmploye()
	{
	}

	private void UpdateScroll()
	{
	}

	public void OnPromotion()
	{
	}

	public void OnSalaryAdd()
	{
	}

	private void UpdateSalaryText(RecruitEmployeInfo recruitEmployeInfo, int newSalary)
	{
	}

	private void Update()
	{
	}

	public CarRepairEmploye()
	{
	}

	private void _003COnRemoveEmploye_003Eb__29_0()
	{
	}
}
