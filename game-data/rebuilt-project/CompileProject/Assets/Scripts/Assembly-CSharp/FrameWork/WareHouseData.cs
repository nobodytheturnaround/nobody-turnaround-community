using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class WareHouseData
	{
		public bool isHave;

		public byte ShielfLevel;

		public byte CuringLevel;

		public int RentTime;

		public List<ItemInfoSaveData> itemInfoList;

		public List<LoosItemInfo> lossItemInfoList;

		public WareHouseData()
		{
		}
	}
}
