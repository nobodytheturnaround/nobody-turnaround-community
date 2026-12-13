using System;
using Newtonsoft.Json;

[Serializable]
public class CourseData
{
	public int TestMaxScore;

	public int DeliveryProgress;

	public int electricWelderProgress;

	public int AutoRepairmanProgress;

	public int cookProgress;

	public int CurStudyCourseId;

	internal int _delivercertificate;

	internal int _electricWeldercertificate;

	internal int _AutoRepairmancertificate;

	internal int _cookcertificate;

	internal int _accountingcertificate;

	[JsonIgnore]
	public int delivercertificate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[JsonIgnore]
	public int electricWeldercertificate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[JsonIgnore]
	public int AutoRepairmancertificate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[JsonIgnore]
	public int cookcertificate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public CourseData()
	{
	}
}
