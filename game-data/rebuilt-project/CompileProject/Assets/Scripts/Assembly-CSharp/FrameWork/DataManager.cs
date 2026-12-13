using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;

namespace FrameWork
{
	public class DataManager : BaseManager
	{




		public SceneConf m_sceneConf;

		public Dictionary<int, TestConfig> testdic;

		public List<WorkConfig> workConfigs;

		public List<WorkConfig> specialworkConfigs;

		public List<WorkConfig> onestarworkConfigs;

		public List<WorkConfig> twostarworkConfigs;

		public List<WorkConfig> thirdstarworkConfigs;

		public List<WorkConfig> threestarworkConfigs;

		public Dictionary<string, StroyEventConfig> stroyeventDic;

		public List<bodyStateConfig> bodyStateConfigs;

		public Dictionary<int, NightEventConfig> nightNewEventDic;

		public Dictionary<string, playerBarkConfig> playerbarkconfigDic;

		public List<DistributionConfig> distributionConfigs;

		public List<MovingConfig> movingConfigs;

		public List<ExpressageStageCfg> expressageStageCfgs;

		public List<ExpressageCubeCfg> expressageCubeCfgs;

		public List<SteelCommonCfg> steelCommonCfgs;

		public List<DoormanCommonCfg> doormanCommonCfgs;

		public List<BrickCommonCfg> brickCommonCfgs;

		public List<CarWashCommonCfg> carWashCommonCfgs;

		public List<BrickPoolCfg> brickPoolCfgs;

		public List<SecurityPoolCfg> poolsecurityPoolCfgs;

		public List<SecurityPoolCfg> richsecurityPoolCfgs;

		public List<SecurityPoolCfg> securityPoolCfgs;

		public List<ChefFoodCfg> chefFoodCfgs;

		public List<ChefPoolCfg> chefPoolCfgs;

		public List<ChefRankCfg> chefRankCfgs;

		public List<TravelAgencyConfig> travelAgencyCfgs;

		public List<KitchenPoolCfg> kitchenPoolCfgs;

		public List<KitchenFoodCfg> kitchenFoodCfgs;

		public List<CookStageCfg> cookStageCfgs;

		public List<CookCommonCfg> cookCommonCfgs;

		public List<CookFoodCfg> cookFoodCfgs;

		public List<CookDishCfg> cookDishCfgs;

		public List<CardTypeConfig> cardTypeConfigs;

		public List<CardSkillConfig> cardSkillConfigs;

		public List<WordsCfg> wordsCfgs;

		public List<WordsPoolCfg> wordsPoolCfgs;

		public List<CalculatorCfg> calculatorCfgs;

		public List<briefQuestConfig> briefQuestConfigs;

		public Dictionary<int, ItemGoodsConfig> itemConfigDic;

		public List<ItemGoodsConfig> ShoppingItemConfigList;

		public Dictionary<int, List<ChatConfig>> ChatConfigDic;

		public List<npcBriefConfig> npcBriefConfigs;

		public List<BasicAttLevelUpConfig> basicAttLevelUpConfigs;

		public List<BasicExpConfig> basicExpConfigs;

		public Dictionary<int, WorkStartConfig> workStartConfigDic;

		public Dictionary<int, WorkStartConfig> workStartConfigDic1Star;

		public Dictionary<int, WorkStartConfig> workStartConfigDic2Star;

		public Dictionary<int, WorkStartConfig> workStartConfigDic3Star;

		public Dictionary<int, WorkStartConfig> workStartConfigDic4Star;

		public Dictionary<int, NightLabelConfig> nightLabelConfigDic;

		public Dictionary<int, ActionJudgeConfig> actionJudgeConfigDic;

		public Dictionary<int, ThinkAloudConfig> ThinkAloudDic;

		public Dictionary<int, SecurityPoolCfg> SecurityPoolDic;

		public Dictionary<int, briefQuestDayConfig> questDayDic;

		public List<LyricConfig1> lyricConfigs;

		public List<LyricConfig1> lyricConfigs2;

		public List<LyricConfig1> lyricConfigs3;

		public List<LyricConfig1> lyricConfigs4;

		public List<LyricConfig1> lyricConfigs5;

		public List<LyricConfig1> lyricConfigsnv1;

		public List<LyricConfig1> lyricConfigsnv2;

		public List<LyricConfig1> lyricConfigsnv3;

		public List<FoodConfig> foodConfigs;

		public List<ItemChothesConfig> itemChothesConfigList;

		public List<BasicSkillConfig> PhysicbasicSkillConfigs;

		public List<BasicSkillConfig> intelligencebasicSkillConfigs;

		public List<BasicSkillConfig> agilitybasicSkillConfigs;

		public List<BasicSkillConfig> mentailitybasicSkillConfigs;

		public Dictionary<int, BasicSkillInfoConfig> BasicSkillInfoConfigDic;

		public Dictionary<int, OneChapterNewsConfig> newsConfigDic;

		public Dictionary<int, ItemGarbageConfig> itemgarbageDic;

		public Dictionary<int, EventRandomConfig> eventRandomConfigDic;

		public Dictionary<int, EventWorkConfig> eventWorkConfigDic;

		public List<ResultConfig> resultConfigList;

		public Dictionary<int, MajorConfig> majorConfigDic;

		public List<RoleSettingConfig> roleSettingList;

		public List<BasicLableConfig> basiclabellist;

		public List<BasicLableConfig> positivebasiclabellist;

		public List<BasicLableConfig> negativebasiclabellist;

		public List<BasicLableConfig> specialbasiclabellist;

		public List<BasicLableConfig> clothesbasiclabellist;

		public List<BasicLableConfig> specialRoleLableList;

		public List<ItemToolConfig> itemtoolconfigList;

		public Dictionary<string, LanguageConfig> LanguageConfigDic;

		public Dictionary<string, DialogLanguageConfig> DialogLanguageConfigDic;

		public List<SurfTheInternetConfig> SurfTheInternetConfigList;

		public List<RankLableConfig> RankLableConfigList;

		public List<RankLableConfig> RankLableConfigList1;

		public List<RankLableConfig> RankLableConfigList4;

		public List<RankLableConfig> RankLableConfigList5;

		public List<AbilityImproveConfig> AbilityImproveConfigList;

		public Dictionary<string, int> AbilityImproveConfigHelpDic;

		public Dictionary<string, GameParamConfig> GameParamConfigDic;

		public Dictionary<int, ZhanBuConfig> ZhanBuConfigDic;

		public Dictionary<int, GarbageOutputConfig> GarbageOutputDic;

		public Dictionary<string, int> OnlineShopConfigDic;

		public Dictionary<int, OnlineShopEvaluateDes> OnlineShopEvaluateDesDic;

		public List<ItemVegetablesConfig> ItemVegetablesConfigList;

		public List<OnlineShopCreditScoreConfig> OnlineShopCreditScoreConfigList;

		public List<CustomerNameConfig> CustomerNameConfigList;

		public Dictionary<int, CookBook> cookBookDic;

		public Dictionary<int, RestaurantDinerBornConfig> restaurantBorn;

		public Dictionary<string, int> restaurantConfig;

		public Dictionary<int, RestaurantEvaluateDes> restaurantEvaluateDic;

		public Dictionary<int, OnlingShopEventConfig> OnlingShopEventConfigDic;

		public List<OnlingShopEventConfig> OnlingShopBestSellEvent;

		public List<OnlingShopEventConfig> OnlingShopUnSellEvent;

		public List<HappyPlayConfig> HappyPlayConfigList;

		public Dictionary<string, int> StaffParaConfigDic;

		public Dictionary<int, StaffAttrsConfig> StaffAttrsConfigDic;

		public List<StaffJobConfig> StaffJobConfigList;

		public List<StaffNameConfig> StaffNameConfigList;

		public Dictionary<int, ItemStallConfig> ItemStallConfigDic;

		public Dictionary<int, StallPlaceConfig> StallPlaceConfigDic;

		public Dictionary<int, ItemJiaDianConfig> ItemJiaDianConfigDic;

		public Dictionary<int, HouseConfig> HouseConfigDic;

		public Dictionary<int, ItemCarConfig> ItemCarConfigDic;

		public Dictionary<int, MapCoordinate> MapCoordinatesDic;

		public Dictionary<int, CarEquipConfig> CarRepairEquipDic;

		public List<CarToolConfig> CarRepairToolList;

		public List<CarTagConfig> CarRepairTagList;

		public List<CarBaseConfig> CarBaseConfigList;

		public Dictionary<int, LocalBaoNewsConfig> LocalBaoNewsDic;

		public Dictionary<int, RankTargetConfig> RankTargetConfigDic;

		public Dictionary<int, SweetWork> SweetWorksDic;

		public Dictionary<int, GameAchievement> GameAchievementDic;

		public Dictionary<int, List<string>> specialNpcContentDic;

		public List<string> looptasklist;

		internal string fullpath;

		public List<string> normalWeChatList;

		public List<string> happyWeChatList;

		public List<string> happyEmoWeChatList;

		public List<string> angryWeChatList;

		protected override void OnInitialize()
		{
		}

		internal void OnLoadBaseDataComplete(string name)
		{
		}

		public ETTask PreLoadAllConfig()
		{
			return null;
		}

		internal ETTask PreLoadAssetData()
		{
			return null;
		}

		internal void obf14_1()
		{
		}

		internal void CheckisGAGEINAFNWE()
		{
		}

		internal void obf19_2(long fileLen = 0L)
		{
		}

		internal void LoadChatConfig()
		{
		}

		public void LoadWorkConf()
		{
		}

		public WorkConfig GetCurWorkConfig(int workid)
		{
			return null;
		}

		public WorkStartConfig GetWorkStartConfig(int workid)
		{
			return null;
		}

		public void LoadDistributionTakeOutConfig()
		{
		}

		public void LoadMovingConfig()
		{
		}

		internal void LoadnpcBriefConfig()
		{
		}

		public npcBriefConfig GetNpcInfo(int npcid)
		{
			return null;
		}

		public DistributionConfig GetDistributionConfig(int takeoutid)
		{
			return null;
		}

		public MovingConfig GetMovingConfig(int id)
		{
			return null;
		}

		public void LoadBodyStateConfig()
		{
		}

		internal void LoadLyricConfig()
		{
		}

		internal void LoadLyricConfig2()
		{
		}

		internal void LoadLyricConfig3()
		{
		}

		internal void LoadLyricConfig4()
		{
		}

		internal void LoadLyricConfig5()
		{
		}

		internal void LoadLyricConfignv1()
		{
		}

		internal void LoadLyricConfignv2()
		{
		}

		internal void LoadLyricConfignv3()
		{
		}

		internal void obf14_3()
		{
		}

		public FoodConfig GetFoodConfig(int foodid)
		{
			return null;
		}

		public void LoadRelationShips()
		{
		}

		internal void LoadBasicAttributeLevelUpConfig()
		{
		}

		internal void LoadbasicExpConfigs()
		{
		}

		public void LoadWorkStartConfig()
		{
		}

		internal void LoadNightLabelConfig()
		{
		}

		internal void LoadNewsConfig()
		{
		}

		public int GetDayfestivalValue()
		{
			return default;
		}

		internal void LoadActionJudgeConfig()
		{
		}

		internal void LoadThinkAloudConfig()
		{
		}

		public ActionJudgeConfig GetJudgeNightEvent()
		{
			return null;
		}

		public void LoadItemConfig()
		{
		}

		public void LoadItemStallConfig()
		{
		}

		internal void LoadStallPlaceConfig()
		{
		}

		internal void obf17_4()
		{
		}

		public ItemJiaDianConfig GetJiaDianConfig(int Id)
		{
			return null;
		}

		internal void LoadHouseConfig()
		{
		}

		public HouseConfig GetHouseConfig(int houseId)
		{
			return null;
		}

		internal void LoadMapCoordinateConfig()
		{
		}

		internal void LoadLocalBaoNewsConfig()
		{
		}

		public LocalBaoNewsConfig GetLocalNewConfig(int newsID)
		{
			return null;
		}

		internal void LoadRankTargetConfig()
		{
		}

		public RankTargetConfig GetRankTargetConfig(int id)
		{
			return null;
		}

		internal void LoadGameAchievement()
		{
		}

		internal void LoadLoopTaskConfig()
		{
		}

		internal void LoadEventDocumentConfig()
		{
		}

		public GameAchievement GetAchievementInfo(int achid)
		{
			return null;
		}

		internal void LoadSweetConfig()
		{
		}

		public SweetWork GetSweetWorkConfigById(int id)
		{
			return null;
		}

		internal void LoadItemCarConfig()
		{
		}

		public ItemCarConfig GetCarConfig(int carid)
		{
			return null;
		}

		internal void LoadGarbageConfig()
		{
		}

		internal void LoadEventRadomConfig()
		{
		}

		internal void LoadEventWorkConfig()
		{
		}

		internal void LoadResultConfig()
		{
		}

		internal void LoadmajorConfig()
		{
		}

		public BasicLableConfig GetClothesProtesConfig(int configid)
		{
			return null;
		}

		internal void LoadItemToolConfig()
		{
		}

		internal void LoadLanguageConfig()
		{
		}

		internal void LoadDialogLanguageConfig()
		{
		}

		internal void LoadSurTheInternetConfig()
		{
		}

		public void InitRankLabelConfig()
		{
		}

		internal void obf19_5()
		{
		}

		internal void LoadGameParamConfig()
		{
		}

		internal void LoadZhanBuConfig()
		{
		}

		internal void LoadItemVegetablesConfig()
		{
		}

		internal void LoadCustomNameConfig()
		{
		}

		internal void LoadOnlineShopCreditScoreConfig()
		{
		}

		internal void LoadOnlineShopEvaluateDesConfig()
		{
		}

		internal void LoadOnlingShopEventConfig()
		{
		}

		internal void LoadHappyPlayConfig()
		{
		}

		public OnlineShopCreditScoreConfig GetOnLineCreditLevelByScore(int _score)
		{
			return null;
		}

		internal void LoadWeChatConfig()
		{
		}

		internal void LoadGarbageOutPutConfig()
		{
		}

		internal void obf20_6()
		{
		}

		internal void LoadAbilityImproveConfigData()
		{
		}

		public AbilityImproveConfig GetAbilityImproveConfig(int _id)
		{
			return null;
		}

		public RankLableConfig GetRankLabelCondigById(int rid)
		{
			return null;
		}

		public ItemToolConfig GetToolConfig(int itemid)
		{
			return null;
		}

		internal void LoadBasicLabelConfig()
		{
		}

		public RoleSettingConfig GetRoleSettingConfig(int roleid)
		{
			return null;
		}

		public BasicLableConfig GetBasicLabelConfig(int id)
		{
			return null;
		}

		public MajorConfig GetMajorConfig(int classid)
		{
			return null;
		}

		public ResultConfig GetReultConfig(int configid)
		{
			return null;
		}

		public void LoadBriefQuestConfig()
		{
		}

		public void LoadPlayerbarkConfig()
		{
		}

		public void LoadNightNewEventConfig()
		{
		}

		public void LoadCalculatorConfig()
		{
		}

		public bool GetIsHaveChat(int _npcID)
		{
			return default;
		}

		public void LoadWordsPoolConfig()
		{
		}

		public void LoadCardSkillConfig()
		{
		}

		public void LoadCookConfig()
		{
		}

		public void LoadBrickCommonConfig()
		{
		}

		public void LoadTravelAgencyConfig()
		{
		}

		public void LoadChefCommonConfig()
		{
		}

		public void LoadSecurityPoolConfig()
		{
		}

		internal void LoadDayTaskConfig()
		{
		}

		internal void LoadBasicSkillInfoConfig()
		{
		}

		internal void LoadBasicSkillConfig()
		{
		}

		public void LoadClothesConfig()
		{
		}

		public void LoadBrickPoolConfig()
		{
		}

		public void LoadCarWashCommonConfig()
		{
		}

		public void LoadDoormanCommonConfig()
		{
		}

		public void LoadSteelCommonConfig()
		{
		}

		public void LoadExpressageStageAndCubeConfig()
		{
		}

		public void LoadStroyEventConf()
		{
		}

		public void LoadRestuarantMenu()
		{
		}

		public void LoadRestuarantBorn()
		{
		}

		public void LoadRestuarantConfig()
		{
		}

		public void LoadCarRepairConfig()
		{
		}

		public void LoadRecruitEmployeConfig()
		{
		}

		public BasicExpConfig GetDifficultConfig(int level)
		{
			return null;
		}

		public int GetDifficultExpByLevel(int level)
		{
			return default;
		}

		public int GetAttributeExpByLevel(int level)
		{
			return default;
		}

		public int GetAttributeExpCurLevel(int level)
		{
			return default;
		}

		public int GetExpGetCurLevel(int level)
		{
			return default;
		}

		public ItemChothesConfig GetItemChothesConfig(int clothID)
		{
			return null;
		}

		public int GetDifficultLevelUp(int count)
		{
			return default;
		}

		public int GetAttributeLevelUp(int count)
		{
			return default;
		}

		public briefQuestConfig GetQuestConfig(string taskid)
		{
			return null;
		}

		public string GetPlayerSays(string saykey)
		{
			return null;
		}

		public ItemGoodsConfig GetItemConfig(int itemid)
		{
			return null;
		}

		public ItemStallConfig GetItemStallConfig(int itemid)
		{
			return null;
		}

		public StallPlaceConfig GetStallPlaceConfig(int placeId)
		{
			return null;
		}

		public ItemGarbageConfig GetItemGarbageConfig(int itemid)
		{
			return null;
		}

		public bodyStateConfig GetbodyConfig(string buffname)
		{
			return null;
		}

		public bodyStateConfig GetbodyConfigByID(int buffid)
		{
			return null;
		}

		public void LoadTestConfig(string name = "")
		{
		}

		public void SavePlayerJsonData(int _hp, int _mp, string _name)
		{
		}

		public void LoadPlayerJsonData()
		{
		}

		public DataManager()
		{
		}
	}
}
