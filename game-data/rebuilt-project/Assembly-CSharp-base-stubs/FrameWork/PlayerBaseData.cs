using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class PlayerBaseData
	{
		public float money;

		public float stamina;

		public int emotionValue;

		public int intelligence;

		public int physique;

		public int mentality;

		public int agility;

		public float Healthy;

		public float Food;

		public float Hygiene;

		public bool IDCard;

		public bool Phone;

		public int evilValue;

		public int Morality;

		public int Seconds;

		public int year;

		public int month;

		public int day;

		public int Days;

		public int selectStroyID;

		public float PlayerBornPosX;

		public float PlayerBornPosY;

		public float PlayerBornPosZ;

		public int DanceDifficult;

		public int TalentPoints;

		public int accumulateTalentPoints;

		public int usedTalentPoints;

		public int HeadID;

		public int nightLabel;

		public int continueDay;

		public int nighthousemaxdays;

		public byte RenthouseLevel;

		public int SelectStoryId;

		public Dictionary<string, int> CacheTaskDic;

		public Dictionary<string, int> CacheAcceptDic;

		public DanceData danceData;

		public List<string> taskid;

		public List<string> completetaskid;

		public List<string> signaltasklist;

		public List<string> taskswithoutRewards;

		public List<int> unlabellist;

		public List<int> LifeGoalList;

		public List<int> eventIDList;

		public List<ItemInfoSaveData> itemInfoSaveDatas;

		public List<ItemInfoSaveData> itemGarbageSaveDatas;

		public Dictionary<string, TaskData> taskdataCheckDic;

		public PurchaseModel purchaseGood;

		public RestaurantData restaurantData;

		public OnLineShopModel onLineShopModel;

		public StallModel stallModel;

		public RecruitEmployeData recruitEmployeData;

		public HomeModel homeModel;

		public MyCarsModel CarsModel;

		public PlayerDataModel playerDataModel;

		public WarehouseModel wareHouseData;

		public RankLabelModel rankLabelModel;

		public AbilityImproveModel abilityImproveModel;

		public MahjongModel mahjongModel;

		public PlayerBaseData()
		{
		}
	}
}
