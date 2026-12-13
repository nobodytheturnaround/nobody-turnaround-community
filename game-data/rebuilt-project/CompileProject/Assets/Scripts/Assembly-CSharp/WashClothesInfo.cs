using System;
using System.Collections.Generic;
using FrameWork;

[Serializable]
public class WashClothesInfo
{
	public struct WashItem
	{
		public int ItemID;

		public int Capacity;

		public int WashTime;

		public int MoistureCount;

		public int DurabilityCount;

		public WashItem(int _id, int _c, int _wtime, int _mcount, int _dcount)
		{ this = default(WashItem); 
		}
	}

	internal WashItem[] xyj;

	internal WashItem[] fangzi;

	public int itemID;

	public bool WasherStart;

	public int WashTime;

	public float MoistureSub;

	public int MoistureCount;

	public int DurabilityCount;

	public int CurrentTimeHhh;

	public int CurrentTimeSss;

	public DateTime CurrentTime;

	public int OverTimeHhh;

	public int OverTimeMmm;

	public DateTime OverTime;

	public Dictionary<int, SaveWashClothesData> washClothesDic;

	public Dictionary<int, ClothesSaveData> airClothesDic;

	public int fangziID;

	public void ChangeAirClothes(int Id)
	{
	}

	public void RefectAirClothes()
	{
	}

	public void ChangeWasher(int Id)
	{
	}

	public bool IsChangeWasher()
	{
		return default;
	}

	public WashClothesInfo()
	{
	}
}
