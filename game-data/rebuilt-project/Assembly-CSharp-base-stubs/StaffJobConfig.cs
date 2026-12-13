using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class StaffJobConfig
{
	public int jobID;

	public string jobName;

	public int shopType;

	public int recruitNum;

	public string head;

	public string jobAttrs;

	public string exp;

	public string salary;

	public string slotMastery;

	public string randomAffixNum;

	public string affixChoose;

	public string jobTitle;

	public string jobDes;

	[JsonIgnore]
	public int[] salaryList;

	[JsonIgnore]
	public int[] expList;

	[JsonIgnore]
	public string[] jobTitleList;

	[JsonIgnore]
	public Dictionary<int, string[]> jobAttDic;

	public void Init()
	{
	}

	public StaffJobConfig()
	{
	}
}
