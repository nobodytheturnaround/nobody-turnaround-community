using System.Collections.Generic;

public class RecruitEmployeesSystem
{




	public List<RecruitEmployeInfo> recruitEmployeInfoList;

	public List<RecruitEmployeInfo> haveRecruitEmployeInfoList;

	internal List<StaffJobConfig> _jobCfg;

	public RecruitEmployeesSystem()
	{
	}

	public void InitData()
	{
	}

	internal void CalcEmploye()
	{
	}

	public void AddEmploye(RecruitEmployeInfo employe)
	{
		// AUTOGEN RecruitEmployeesSystem.AddEmploye
		System.Collections.Generic.List<RecruitEmployeInfo> pSVar1 = default;
		pSVar1 = this.haveRecruitEmployeInfoList;
		pSVar1.Add(employe);
		return;
		// END-AUTOGEN
	}

	public bool RemoveEmploye(RecruitEmployeInfo employe)
	{
		return default;
	}

	public List<RecruitEmployeInfo> GetEmployeByJobId(int jobId)
	{
		return null;
	}

	public List<RecruitEmployeInfo> GetEmployeByShopType(int shopType)
	{
		return null;
	}

	public RecruitEmployeInfo GetEmployeByEmployeId(int employeId)
	{
		return null;
	}

	public void UpdateDay()
	{
	}

	public void Release()
	{
	}
}
