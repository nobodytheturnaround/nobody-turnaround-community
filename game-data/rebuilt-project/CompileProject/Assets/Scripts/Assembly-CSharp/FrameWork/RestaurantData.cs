using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class RestaurantData
	{
		public bool isCreate;

		public bool isOpen;

		public List<RestaurantWareHouseItem> vegtableWareHouseData;

		public List<int> curMenuList;

		public int popularity;

		public RestaurantDayInfo lastDayInfo;

		public int totalExp;

		public List<RestaurantCooker> cookList;

		public List<RestaurantWorker> waiterList;

		public List<RestaurantWorker> backmanList;

		public List<RestaurantWorker> qiecaiList;

		public List<int> unLockCookBookList;

		public int totalTableNum;

		public int curCookerBuildNum;

		public int maxWaiterNum;

		public int curBackmanBuildNum;

		public int curQiecaiBuildNum;

		public int curIceBoxBuildNum;

		public int money;

		public bool isFirstInGuide;

		public bool isOpenGuide;

		public int guFeng;

		public List<RestaurantDayInfo> dayInfoList;

		public RestaurantData()
		{
		}
	}
}
