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
	}

	public void SetMoodValue(int _mood)
	{
	}

	public void AddMoodNew(int off)
	{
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
