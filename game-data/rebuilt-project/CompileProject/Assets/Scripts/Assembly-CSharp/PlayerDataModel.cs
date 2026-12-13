using System;
using System.Collections.Generic;
using FrameWork;
using Newtonsoft.Json;

[Serializable]
public class PlayerDataModel
{
	[JsonIgnore]
	public bool isAddTihuonpcShip;

	[JsonIgnore]
	public bool isAddBuyFlowersShip;

	[JsonIgnore]
	public bool isAssessment;

	[JsonIgnore]
	public bool isAddGarbageShip;

	[JsonIgnore]
	public Dictionary<int, int> addnpcshipNumDic;

	[JsonIgnore]
	public object[] objs;

	[JsonIgnore]
	public object[] gasobjs;

	[JsonIgnore]
	public int CiryCollectMax;

	[JsonIgnore]
	public bool isDisnectFriend;

	[JsonIgnore]
	public int disnectFriendNpcid;

	[JsonIgnore]
	public List<int> alreadySweetWorkList;

	[JsonIgnore]
	public List<int> allreadyChatNpcList;

	[JsonIgnore]
	public List<int> allreadyGiftNpcList;

	[JsonIgnore]
	public List<RandomWorkInfo> ShowWorkList;

	[JsonIgnore]
	public List<int> AlreadyChatNpcList;

	[JsonIgnore]
	public int StateAloudIndex;

	[JsonIgnore]
	public int TalentPointsTemp;

	[JsonIgnore]
	public float curendurance;

	[JsonIgnore]
	public float maxendurance;

	[JsonIgnore]
	public bool isBodyBuild;

	[JsonIgnore]
	public bool isStudy;

	[JsonIgnore]
	public bool isVolunteer;

	[JsonIgnore]
	public bool isisAssessmentMode;

	[JsonIgnore]
	public float lastdaymoney;

	[JsonIgnore]
	public bool isnotenoughmoney;

	[JsonIgnore]
	public CallPhoneConf phonestoryconf;

	[JsonIgnore]
	public bool isintermediary;

	[JsonIgnore]
	public bool isPhoneWork;

	[JsonIgnore]
	public int GuideStep;

	[JsonIgnore]
	public float LastHoldMoney;

	[JsonIgnore]
	public int LastGarbageDay;

	[JsonIgnore]
	public int accumulateTime;

	[JsonIgnore]
	public bool isTravelFriend;

	[JsonIgnore]
	public bool isFinancialNews;

	[JsonIgnore]
	public int rankPickNum;

	[JsonIgnore]
	public bool isphonenightwork;

	[JsonIgnore]
	public bool isphoneorder;

	[JsonIgnore]
	public bool isBatheOneDay;

	[JsonIgnore]
	public byte workovertimeParam;

	[JsonIgnore]
	public bool shuimianbuzu;

	[JsonIgnore]
	public float DayAddMoney;

	[JsonIgnore]
	public int DaySkillNum;

	[JsonIgnore]
	public int DayHighestWorkLevel;

	public int chenweihuaphoneCD;

	public int maxTaojiaNum;

	public int curTaojiaNum;

	public Dictionary<int, GarbagePlaceInfo> GarbagePlaceInfoDic;

	[JsonIgnore]
	public List<int> clotheShop1List;

	[JsonIgnore]
	public List<int> clotheShop2List;

	[JsonIgnore]
	public bool isToWork;

	[JsonIgnore]
	public bool isToCompleteWork;

	public int LvXingFriendID;

	public bool IsXiYangHong;

	public bool IsLanQiu;

	public List<int> riverGarbagePairs;

	public List<int> DisnectFriendList;

	public int sunhuaiPhoneId;

	public int sunhuaitaskDays;

	public int totalDays;

	[JsonIgnore]
	public int LvXingPlaceID;

	public Dictionary<int, List<int>> courseQuestionsData;

	public Dictionary<int, LoveChatData> loveChatData;

	public int loveChatXinZhi;

	public LaundaryData laundaryData;

	public FriendInfo curFriend;

	public List<int> PhonecontactsList;

	public List<SmallFoodInfo> SmallFoodInfoList;

	public List<OrderInfo> ExpressStationData;

	public List<int> alreadySianUpClassId;

	public List<int> alreadySortNewsIdList;

	public int SortNewsIndex;

	public Dictionary<int, int> abilityDic;

	public Dictionary<int, string> GameRecordDic;

	public List<int> CompletedWorkList;

	public int CityCollect;

	public Dictionary<int, float> recordManuaLastMoney;

	public float[] smallGameExp;

	public List<int> activeFoodList;

	public CourseData courseData;

	public Dictionary<int, int> smallGameNumDic;

	[JsonIgnore]
	public bool[] ChessState;

	public ChessData chessData;

	public DanceData danceData;

	public List<PlayerDeBuffInfo> CurPlayerBuffList;

	public bool balloonIsNumber;

	public KTVData ktvData;

	public PlayerOrderData OrderData;

	public bool isJumpCityArtyAnim;

	public List<int> unlockabilityList;

	public int orderIdNum;

	public int clothesIdNum;

	public int toolIdNum;

	public int clawCount;

	public int UnCheckRankId;

	public int clothesAddLabelId;

	public List<ClothesSaveData> holdClothesList;

	public int clothesconfigId;

	internal int _clothesid;

	internal int _toolid;

	internal int _phoneid;

	public List<ToolSaveData> holdToolList;

	public List<NPCFriendShip> nPCFriendShips;

	public List<int> alreadyBiaoBaiFriend;

	public Dictionary<int, GameAchievementInfo> GameAchievementInfos;

	public List<int> alreadyLevel10WorkList;

	[JsonIgnore]
	public List<RandomWorkInfo> ShowWorkNightList;

	public int evilValue;

	public Dictionary<int, FoodTiredInfo> foodstiredDic;

	public List<RandomPhoneFriend> RandomPhoneFriendList;

	public Dictionary<int, int> WorkRandomFriendRecord;

	public int lonelyDebuffDays;

	public List<int> alreadyChatRandomFriendList;

	public List<string> alreadyUseHeadIconList;

	public Dictionary<int, WorkTriggerInfo> allWorkTriggerProbailyDic;

	public int CourseMaxProgress;

	public bool renshijieCallHomePhone;

	public byte fengkuangxingqisitriggerNum;

	public bool Noumbrellafortheday;

	[JsonIgnore]
	public int clothesID
	{
		get
		{
			// AUTOGEN PlayerDataModel.get_clothesID
			return this._clothesid;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public int ToolID
	{
		get
		{
			// AUTOGEN PlayerDataModel.get_ToolID
			return this._toolid;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerDataModel.set_ToolID
			if (value != this._toolid) {
				this._toolid = value;
			}
			return;
			// END-AUTOGEN
		}
	}

	public int PhoneID
	{
		get
		{
			// AUTOGEN PlayerDataModel.get_PhoneID
			return this._phoneid;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public PlayerDataModel()
	{
	}
}
