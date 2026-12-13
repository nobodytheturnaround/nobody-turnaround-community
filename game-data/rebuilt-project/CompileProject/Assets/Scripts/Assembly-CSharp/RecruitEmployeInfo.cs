using System;
using System.Collections.Generic;

[Serializable]
public class RecruitEmployeInfo
{

	public int employeId;

	public string name;

	public int sex;

	public int level;

	public int exp;

	public int salary;

	public int salaryParm;

	public int jobId;

	public int fee;

	public int mood;

	public int totalSalary;

	public int totalWorkerDay;

	public bool haveChangeSalaryTotay;

	public bool isWorking;

	public List<int> skillSocreList;

	public bool haveWorkToday;

	[NonSerialized]
	public StaffJobConfig jobInfo;

	public int ExpectSalary
	{
		get
		{
			return default;
		}
	}

	public int ExpectSalaryNextLevel
	{
		get
		{
			return default;
		}
	}

	public RecruitEmployeInfo(int id, int jobId)
	{
	}

	public int GetMoodChangeBySalary(int salaryNew)
	{
		return default;
	}

	public int GetMoodValueBySalary(int salaryNew)
	{
		return default;
	}

	public void AddExp(int addExp)
	{
	}

	public void UpdateEmployeeLevel(int salary = -1)
	{
	}

	public float GetMoodFactor()
	{
		return default;
	}

	public bool SetSalary(int salary, bool isPromotion = false)
	{
		return default;
	}

	public bool SetSalaryNew(int salary, bool isPromotion = false)
	{
		return default;
	}

	public void AddMood(int off)
	{
		// AUTOGEN RecruitEmployeInfo.AddMood
		int iVar1 = default;
		iVar1 = (int)(off + 0x32);
		this.mood = iVar1;
		if (iVar1 < 0) {
			this.mood = 0;
			return;
		}
		if (iVar1 < 0x65) {
			this.mood = iVar1;
			return;
		}
		this.mood = 100;
		return;
		// END-AUTOGEN
	}

	public void SetMoodValue(int _mood)
	{
		// AUTOGEN RecruitEmployeInfo.SetMoodValue
		this.mood = _mood;
		return;
		// END-AUTOGEN
	}

	public void AddMoodNew(int off)
	{
		// AUTOGEN RecruitEmployeInfo.AddMoodNew
		int iVar1 = default;
		iVar1 = (int)(off + this.mood);
		this.mood = iVar1;
		if (iVar1 < 0) {
			this.mood = 0;
			return;
		}
		if (iVar1 < 0x65) {
			this.mood = iVar1;
			return;
		}
		this.mood = 100;
		return;
		// END-AUTOGEN
	}

	public int GetAttById(int id)
	{
		return default;
	}

	public int GetUpgradeExp()
	{
		return default;
	}

	public string GetJobTitle()
	{
		return null;
	}
}
