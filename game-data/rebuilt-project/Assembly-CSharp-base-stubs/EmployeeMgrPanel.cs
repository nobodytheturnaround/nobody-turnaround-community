using System.Collections.Generic;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class EmployeeMgrPanel : MonoBehaviour
{
	public UCEmployeeDetails employeeDetails;

	public UCEmployeeShenZhi employeeShenZhi;

	public UCEmployeeJiangjin employeeJiangjin;

	private EmployeeMgrPanelViewCom viewCom;

	[HideInInspector]
	public OnlineShopPanel onlineShopPanel;

	public Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	public Sprite greedMoodSprite;

	public Sprite yelloMoodSprite;

	public Sprite redMoodSprite;

	public EmployeeItem kefuItem;

	public EmployeeItem kuguanItem;

	public EmployeeItem zhuboItem;

	public void Init(OnlineShopPanel _panel)
	{
	}

	private void SetToggleUIState(Transform t, bool b)
	{
	}

	private void RefreshExprecese()
	{
	}

	public void UpdateIndexData(int index, RecruitEmployeInfo _employeInfo)
	{
	}

	public void DeleteIndexData(int index, RecruitEmployeInfo info)
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	public EmployeeMgrPanel()
	{
	}
}
