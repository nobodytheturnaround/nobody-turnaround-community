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

		private string fullpath;

		public List<string> normalWeChatList;

		public List<string> happyWeChatList;

		public List<string> happyEmoWeChatList;

		public List<string> angryWeChatList;

		protected override void OnInitialize()
		{
		}

		private void OnLoadBaseDataComplete(string name)
		{
		}

		public ETTask PreLoadAllConfig()
		{
			return PreLoadAssetData();
		}

		private async ETTask PreLoadAssetData()
		{
			LoadWorkConf();
			LoadStroyEventConf();
			LoadBodyStateConfig();
			LoadNightNewEventConfig();
			LoadCookConfig();
			LoadCalculatorConfig();
			LoadWordsPoolConfig();
			LoadCardSkillConfig();
			LoadSteelCommonConfig();
			LoadDoormanCommonConfig();
			LoadBrickCommonConfig();
			LoadTravelAgencyConfig();
			LoadChefCommonConfig();
			LoadCarWashCommonConfig();
			LoadExpressageStageAndCubeConfig();
			LoadBrickPoolConfig();
			LoadSecurityPoolConfig();
			LoadPlayerbarkConfig();
			LoadBriefQuestConfig();
			LoadItemConfig();
			LoadItemStallConfig();
			LoadStallPlaceConfig();
			LoadHouseConfig();
			LoadItemCarConfig();
			LoadMapCoordinateConfig();
			LoadDistributionTakeOutConfig();
			LoadChatConfig();
			LoadnpcBriefConfig();
			LoadMovingConfig();
			LoadBasicAttributeLevelUpConfig();
			LoadbasicExpConfigs();
			LoadWorkStartConfig();
			LoadNightLabelConfig();
			LoadActionJudgeConfig();
			LoadThinkAloudConfig();
			LoadDayTaskConfig();
			LoadLyricConfig();
			LoadLyricConfig2();
			LoadLyricConfig3();
			LoadLyricConfig4();
			LoadLyricConfig5();
			LoadLyricConfignv1();
			LoadLyricConfignv2();
			LoadLyricConfignv3();
			LoadFoodConfigInline();
			LoadClothesConfig();
			LoadBasicSkillConfig();
			LoadBasicSkillInfoConfig();
			LoadGameParamConfig();
			LoadNewsConfig();
			LoadGarbageConfig();
			LoadEventRadomConfig();
			LoadEventWorkConfig();
			LoadResultConfig();
			LoadmajorConfig();
			LoadBasicLabelConfig();
			LoadItemToolConfig();
			CheckisGAGEINAFNWE();
			LoadLanguageConfig();
			LoadDialogLanguageConfig();
			LoadSurTheInternetConfig();
			LoadAbilityImproveConfigData();
			LoadZhanBuConfig();
			LoadWeChatConfig();
			LoadGarbageOutPutConfig();
			LoadItemVegetablesConfig();
			LoadOnlineShopCreditScoreConfig();
			LoadOnlineShopEvaluateDesConfig();
			LoadOnlingShopEventConfig();
			LoadCustomNameConfig();
			LoadRestuarantMenu();
			LoadRestuarantBorn();
			LoadRestuarantConfig();
			LoadHappyPlayConfig();
			LoadRecruitEmployeConfig();
			LoadCarRepairConfig();
			LoadLocalBaoNewsConfig();
			LoadRankTargetConfig();
			LoadSweetConfig();
			LoadGameAchievement();
			LoadLoopTaskConfig();
			LoadEventDocumentConfig();
		}

		private void obf14_1()
		{
		}

		private void LoadFoodConfigInline()
		{
			foodConfigs.Clear();
			List<FoodConfig> list = IOHelper.GetData(fullpath + "FoodConfig", typeof(List<FoodConfig>)) as List<FoodConfig>;
			if (list != null)
				foodConfigs.AddRange(list);
		}

		private void CheckisGAGEINAFNWE()
		{
		}

		private void obf19_2(long fileLen = 0L)
		{
		}

		private void LoadChatConfig()
		{
		}

		public void LoadWorkConf()
		{
		}

		public WorkConfig GetCurWorkConfig(int workid)
		{
			if (workConfigs == null)
				return null;
			for (int i = 0; i < workConfigs.Count; i++)
			{
				if (workConfigs[i] == null)
					break;
				if (workConfigs[i].jobId == workid)
					return workConfigs[i];
			}
			return null;
		}

		public WorkStartConfig GetWorkStartConfig(int workid)
		{
			WorkStartConfig v;
			if (workStartConfigDic != null && workStartConfigDic.TryGetValue(workid, out v))
				return v;
			return null;
		}

		public void LoadDistributionTakeOutConfig()
		{
			// DMGEN: generated from decompile (list file -> distributionConfigs)
			distributionConfigs.Clear();
			List<DistributionConfig> list = IOHelper.GetData(fullpath + "DistributionConfig", typeof(List<DistributionConfig>)) as List<DistributionConfig>;
			if (list == null)
				return;
			foreach (DistributionConfig c in list)
			{
				if (c == null)
					break;
				distributionConfigs.Add(c);
			}
		}

		public void LoadMovingConfig()
		{
			// DMGEN: generated from decompile (list file -> movingConfigs)
			movingConfigs.Clear();
			List<MovingConfig> list = IOHelper.GetData(fullpath + "MovingConfig", typeof(List<MovingConfig>)) as List<MovingConfig>;
			if (list == null)
				return;
			foreach (MovingConfig c in list)
			{
				if (c == null)
					break;
				movingConfigs.Add(c);
			}
		}

		private void LoadnpcBriefConfig()
		{
			// DMGEN: generated from decompile (list file -> npcBriefConfigs)
			npcBriefConfigs.Clear();
			List<npcBriefConfig> list = IOHelper.GetData(fullpath + "npcBriefConfig", typeof(List<npcBriefConfig>)) as List<npcBriefConfig>;
			if (list == null)
				return;
			foreach (npcBriefConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				npcBriefConfigs.Add(c);
			}
		}

		public npcBriefConfig GetNpcInfo(int npcid)
		{
			if (npcBriefConfigs == null)
				return null;
			for (int i = 0; i < npcBriefConfigs.Count; i++)
			{
				if (npcBriefConfigs[i] == null)
					break;
				if (npcBriefConfigs[i].npcid == npcid)
					return npcBriefConfigs[i];
			}
			return null;
		}

		public DistributionConfig GetDistributionConfig(int takeoutid)
		{
			if (distributionConfigs == null)
				return null;
			for (int i = 0; i < distributionConfigs.Count; i++)
			{
				if (distributionConfigs[i] == null)
					break;
				if (distributionConfigs[i].placeID == takeoutid)
					return distributionConfigs[i];
			}
			return null;
		}

		public MovingConfig GetMovingConfig(int id)
		{
			if (movingConfigs == null)
				return null;
			for (int i = 0; i < movingConfigs.Count; i++)
			{
				if (movingConfigs[i] == null)
					break;
				if (movingConfigs[i].placeID == id)
					return movingConfigs[i];
			}
			return null;
		}

		public void LoadBodyStateConfig()
		{
			// DMGEN: generated from decompile (list file -> bodyStateConfigs)
			bodyStateConfigs.Clear();
			List<bodyStateConfig> list = IOHelper.GetData(fullpath + "bodyStateConfig", typeof(List<bodyStateConfig>)) as List<bodyStateConfig>;
			if (list == null)
				return;
			foreach (bodyStateConfig c in list)
			{
				if (c == null)
					break;
				bodyStateConfigs.Add(c);
			}
		}

		private void LoadLyricConfig()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigs)
			lyricConfigs.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfig1", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigs.Add(c);
			}
		}

		private void LoadLyricConfig2()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigs2)
			lyricConfigs2.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfig2", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigs2.Add(c);
			}
		}

		private void LoadLyricConfig3()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigs3)
			lyricConfigs3.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfig3", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigs3.Add(c);
			}
		}

		private void LoadLyricConfig4()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigs4)
			lyricConfigs4.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfig4", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigs4.Add(c);
			}
		}

		private void LoadLyricConfig5()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigs5)
			lyricConfigs5.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfig5", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigs5.Add(c);
			}
		}

		private void LoadLyricConfignv1()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigsnv1)
			lyricConfigsnv1.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfignv1", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigsnv1.Add(c);
			}
		}

		private void LoadLyricConfignv2()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigsnv2)
			lyricConfigsnv2.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfignv2", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigsnv2.Add(c);
			}
		}

		private void LoadLyricConfignv3()
		{
			// DMGEN: generated from decompile (list file -> lyricConfigsnv3)
			lyricConfigsnv3.Clear();
			List<LyricConfig1> list = IOHelper.GetData(fullpath + "LyricConfignv3", typeof(List<LyricConfig1>)) as List<LyricConfig1>;
			if (list == null)
				return;
			foreach (LyricConfig1 c in list)
			{
				if (c == null)
					break;
				c.Init();
				lyricConfigsnv3.Add(c);
			}
		}

		private void obf14_3()
		{
		}

		public FoodConfig GetFoodConfig(int foodid)
		{
			if (foodConfigs == null)
				return null;
			for (int i = 0; i < foodConfigs.Count; i++)
			{
				if (foodConfigs[i] == null)
					break;
				if (foodConfigs[i].foodid == foodid)
					return foodConfigs[i];
			}
			return null;
		}

		public void LoadRelationShips()
		{
		}

		private void LoadBasicAttributeLevelUpConfig()
		{
			// DMGEN: generated from decompile (list file -> basicAttLevelUpConfigs)
			basicAttLevelUpConfigs.Clear();
			List<BasicAttLevelUpConfig> list = IOHelper.GetData(fullpath + "BasicAttLevelUpConfig", typeof(List<BasicAttLevelUpConfig>)) as List<BasicAttLevelUpConfig>;
			if (list == null)
				return;
			foreach (BasicAttLevelUpConfig c in list)
			{
				if (c == null)
					break;
				basicAttLevelUpConfigs.Add(c);
			}
		}

		private void LoadbasicExpConfigs()
		{
			// DMGEN: generated from decompile (list file -> basicExpConfigs)
			basicExpConfigs.Clear();
			List<BasicExpConfig> list = IOHelper.GetData(fullpath + "BasicExpConfig", typeof(List<BasicExpConfig>)) as List<BasicExpConfig>;
			if (list == null)
				return;
			foreach (BasicExpConfig c in list)
			{
				if (c == null)
					break;
				basicExpConfigs.Add(c);
			}
		}

		public void LoadWorkStartConfig()
		{
		}

		private void LoadNightLabelConfig()
		{
			// DMGEN: generated from decompile (list file -> nightLabelConfigDic)
			nightLabelConfigDic.Clear();
			List<NightLabelConfig> list = IOHelper.GetData(fullpath + "/T/NightLabelConfig", typeof(List<NightLabelConfig>)) as List<NightLabelConfig>;
			if (list == null)
				return;
			foreach (NightLabelConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				nightLabelConfigDic[c.sleepLableId] = c;
			}
		}

		private void LoadNewsConfig()
		{
		}

		public int GetDayfestivalValue()
		{
			return default;
		}

		private void LoadActionJudgeConfig()
		{
			// DMGEN: generated from decompile (list file -> actionJudgeConfigDic)
			actionJudgeConfigDic.Clear();
			List<ActionJudgeConfig> list = IOHelper.GetData(fullpath + "/T/ActionJudgeConfig", typeof(List<ActionJudgeConfig>)) as List<ActionJudgeConfig>;
			if (list == null)
				return;
			foreach (ActionJudgeConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				actionJudgeConfigDic[c.sleepLableId] = c;
			}
		}

		private void LoadThinkAloudConfig()
		{
			// DMGEN: generated from decompile (list file -> ThinkAloudDic)
			ThinkAloudDic.Clear();
			List<ThinkAloudConfig> list = IOHelper.GetData(fullpath + "/T/ThinkAloudConfig", typeof(List<ThinkAloudConfig>)) as List<ThinkAloudConfig>;
			if (list == null)
				return;
			foreach (ThinkAloudConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				ThinkAloudDic[c.stateID] = c;
			}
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
			// DMGEN: generated from decompile (list file -> ItemStallConfigDic)
			ItemStallConfigDic.Clear();
			List<ItemStallConfig> list = IOHelper.GetData(fullpath + "ItemStallConfig", typeof(List<ItemStallConfig>)) as List<ItemStallConfig>;
			if (list == null)
				return;
			foreach (ItemStallConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				ItemStallConfigDic[c.itemID] = c;
			}
		}

		private void LoadStallPlaceConfig()
		{
			// DMGEN: generated from decompile (list file -> StallPlaceConfigDic)
			StallPlaceConfigDic.Clear();
			List<StallPlaceConfig> list = IOHelper.GetData(fullpath + "StallPlaceConfig", typeof(List<StallPlaceConfig>)) as List<StallPlaceConfig>;
			if (list == null)
				return;
			foreach (StallPlaceConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				StallPlaceConfigDic[c.placeID] = c;
			}
		}

		private void obf17_4()
		{
		}

		public ItemJiaDianConfig GetJiaDianConfig(int Id)
		{
			ItemJiaDianConfig v;
			if (ItemJiaDianConfigDic != null && ItemJiaDianConfigDic.TryGetValue(Id, out v))
				return v;
			return null;
		}

		private void LoadHouseConfig()
		{
			// DMGEN: generated from decompile (list file -> HouseConfigDic)
			HouseConfigDic.Clear();
			List<HouseConfig> list = IOHelper.GetData(fullpath + "HouseConfig", typeof(List<HouseConfig>)) as List<HouseConfig>;
			if (list == null)
				return;
			foreach (HouseConfig c in list)
			{
				if (c == null)
					break;
				HouseConfigDic[c.houseID] = c;
			}
		}

		public HouseConfig GetHouseConfig(int houseId)
		{
			HouseConfig v;
			if (HouseConfigDic != null && HouseConfigDic.TryGetValue(houseId, out v))
				return v;
			return null;
		}

		private void LoadMapCoordinateConfig()
		{
			// DMGEN: generated from decompile (list file -> MapCoordinatesDic)
			MapCoordinatesDic.Clear();
			List<MapCoordinate> list = IOHelper.GetData(fullpath + "MapCoordinate", typeof(List<MapCoordinate>)) as List<MapCoordinate>;
			if (list == null)
				return;
			foreach (MapCoordinate c in list)
			{
				if (c == null)
					break;
				MapCoordinatesDic[c.placeID] = c;
			}
		}

		private void LoadLocalBaoNewsConfig()
		{
			// DMGEN: generated from decompile (list file -> LocalBaoNewsDic)
			LocalBaoNewsDic.Clear();
			List<LocalBaoNewsConfig> list = IOHelper.GetData(fullpath + "LocalBaoNewsConfig", typeof(List<LocalBaoNewsConfig>)) as List<LocalBaoNewsConfig>;
			if (list == null)
				return;
			foreach (LocalBaoNewsConfig c in list)
			{
				if (c == null)
					break;
				LocalBaoNewsDic[c.newsID] = c;
			}
		}

		public LocalBaoNewsConfig GetLocalNewConfig(int newsID)
		{
			LocalBaoNewsConfig v;
			if (LocalBaoNewsDic != null && LocalBaoNewsDic.TryGetValue(newsID, out v))
				return v;
			return null;
		}

		private void LoadRankTargetConfig()
		{
			// DMGEN: generated from decompile (list file -> RankTargetConfigDic)
			RankTargetConfigDic.Clear();
			List<RankTargetConfig> list = IOHelper.GetData(fullpath + "RankTargetConfig", typeof(List<RankTargetConfig>)) as List<RankTargetConfig>;
			if (list == null)
				return;
			foreach (RankTargetConfig c in list)
			{
				if (c == null)
					break;
				RankTargetConfigDic[c.RTId] = c;
			}
		}

		public RankTargetConfig GetRankTargetConfig(int id)
		{
			RankTargetConfig v;
			if (RankTargetConfigDic != null && RankTargetConfigDic.TryGetValue(id, out v))
				return v;
			return null;
		}

		private void LoadGameAchievement()
		{
			// DMGEN: generated from decompile (list file -> GameAchievementDic)
			GameAchievementDic.Clear();
			List<GameAchievement> list = IOHelper.GetData(fullpath + "GameAchievement", typeof(List<GameAchievement>)) as List<GameAchievement>;
			if (list == null)
				return;
			foreach (GameAchievement c in list)
			{
				if (c == null)
					break;
				GameAchievementDic[c.AchId] = c;
			}
		}

		private void LoadLoopTaskConfig()
		{
		}

		private void LoadEventDocumentConfig()
		{
		}

		public GameAchievement GetAchievementInfo(int achid)
		{
			GameAchievement v;
			if (GameAchievementDic != null && GameAchievementDic.TryGetValue(achid, out v))
				return v;
			return null;
		}

		private void LoadSweetConfig()
		{
			// DMGEN: generated from decompile (list file -> SweetWorksDic)
			SweetWorksDic.Clear();
			List<SweetWork> list = IOHelper.GetData(fullpath + "SweetWork", typeof(List<SweetWork>)) as List<SweetWork>;
			if (list == null)
				return;
			foreach (SweetWork c in list)
			{
				if (c == null)
					break;
				SweetWorksDic[c.sweetWorkID] = c;
			}
		}

		public SweetWork GetSweetWorkConfigById(int id)
		{
			SweetWork v;
			if (SweetWorksDic != null && SweetWorksDic.TryGetValue(id, out v))
				return v;
			return null;
		}

		private void LoadItemCarConfig()
		{
			// DMGEN: generated from decompile (list file -> ItemCarConfigDic)
			ItemCarConfigDic.Clear();
			List<ItemCarConfig> list = IOHelper.GetData(fullpath + "ItemCarConfig", typeof(List<ItemCarConfig>)) as List<ItemCarConfig>;
			if (list == null)
				return;
			foreach (ItemCarConfig c in list)
			{
				if (c == null)
					break;
				ItemCarConfigDic[c.itemID] = c;
			}
		}

		public ItemCarConfig GetCarConfig(int carid)
		{
			ItemCarConfig v;
			if (ItemCarConfigDic != null && ItemCarConfigDic.TryGetValue(carid, out v))
				return v;
			return null;
		}

		private void LoadGarbageConfig()
		{
			// DMGEN: generated from decompile (list file -> itemgarbageDic)
			itemgarbageDic.Clear();
			List<ItemGarbageConfig> list = IOHelper.GetData(fullpath + "ItemGarbageConfig", typeof(List<ItemGarbageConfig>)) as List<ItemGarbageConfig>;
			if (list == null)
				return;
			foreach (ItemGarbageConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				itemgarbageDic[c.itemID] = c;
			}
		}

		private void LoadEventRadomConfig()
		{
			// DMGEN: generated from decompile (list file -> eventRandomConfigDic)
			eventRandomConfigDic.Clear();
			List<EventRandomConfig> list = IOHelper.GetData(fullpath + "EventRandomConfig", typeof(List<EventRandomConfig>)) as List<EventRandomConfig>;
			if (list == null)
				return;
			foreach (EventRandomConfig c in list)
			{
				if (c == null)
					break;
				eventRandomConfigDic[c.EventId] = c;
			}
		}

		private void LoadEventWorkConfig()
		{
			// DMGEN: generated from decompile (list file -> eventWorkConfigDic)
			eventWorkConfigDic.Clear();
			List<EventWorkConfig> list = IOHelper.GetData(fullpath + "EventWorkConfig", typeof(List<EventWorkConfig>)) as List<EventWorkConfig>;
			if (list == null)
				return;
			foreach (EventWorkConfig c in list)
			{
				if (c == null)
					break;
				eventWorkConfigDic[c.WorkId] = c;
			}
		}

		private void LoadResultConfig()
		{
			// DMGEN: generated from decompile (list file -> resultConfigList)
			resultConfigList.Clear();
			List<ResultConfig> list = IOHelper.GetData(fullpath + "ResultConfig", typeof(List<ResultConfig>)) as List<ResultConfig>;
			if (list == null)
				return;
			foreach (ResultConfig c in list)
			{
				if (c == null)
					break;
				resultConfigList.Add(c);
			}
		}

		private void LoadmajorConfig()
		{
			// DMGEN: generated from decompile (list file -> majorConfigDic)
			majorConfigDic.Clear();
			List<MajorConfig> list = IOHelper.GetData(fullpath + "MajorConfig", typeof(List<MajorConfig>)) as List<MajorConfig>;
			if (list == null)
				return;
			foreach (MajorConfig c in list)
			{
				if (c == null)
					break;
				majorConfigDic[c.ClassId] = c;
			}
		}

		public BasicLableConfig GetClothesProtesConfig(int configid)
		{
			return null;
		}

		private void LoadItemToolConfig()
		{
			// DMGEN: generated from decompile (list file -> itemtoolconfigList)
			itemtoolconfigList.Clear();
			List<ItemToolConfig> list = IOHelper.GetData(fullpath + "ItemToolConfig", typeof(List<ItemToolConfig>)) as List<ItemToolConfig>;
			if (list == null)
				return;
			foreach (ItemToolConfig c in list)
			{
				if (c == null)
					break;
				itemtoolconfigList.Add(c);
			}
		}

		private void LoadLanguageConfig()
		{
		}

		private void LoadDialogLanguageConfig()
		{
			// DMGEN: generated from decompile (list file -> DialogLanguageConfigDic)
			DialogLanguageConfigDic.Clear();
			List<DialogLanguageConfig> list = IOHelper.GetData(fullpath + "DialogLanguageConfig", typeof(List<DialogLanguageConfig>)) as List<DialogLanguageConfig>;
			if (list == null)
				return;
			foreach (DialogLanguageConfig c in list)
			{
				if (c == null)
					break;
				DialogLanguageConfigDic[c.Key] = c;
			}
		}

		private void LoadSurTheInternetConfig()
		{
			// DMGEN: generated from decompile (list file -> SurfTheInternetConfigList)
			SurfTheInternetConfigList.Clear();
			List<SurfTheInternetConfig> list = IOHelper.GetData(fullpath + "SurfTheInternetConfig", typeof(List<SurfTheInternetConfig>)) as List<SurfTheInternetConfig>;
			if (list == null)
				return;
			foreach (SurfTheInternetConfig c in list)
			{
				if (c == null)
					break;
				SurfTheInternetConfigList.Add(c);
			}
		}

		public void InitRankLabelConfig()
		{
		}

		private void obf19_5()
		{
		}

		private void LoadGameParamConfig()
		{
		}

		private void LoadZhanBuConfig()
		{
			// DMGEN: generated from decompile (list file -> ZhanBuConfigDic)
			ZhanBuConfigDic.Clear();
			List<ZhanBuConfig> list = IOHelper.GetData(fullpath + "ZhanBuConfig", typeof(List<ZhanBuConfig>)) as List<ZhanBuConfig>;
			if (list == null)
				return;
			foreach (ZhanBuConfig c in list)
			{
				if (c == null)
					break;
				ZhanBuConfigDic[c.id] = c;
			}
		}

		private void LoadItemVegetablesConfig()
		{
			// DMGEN: generated from decompile (list file -> ItemVegetablesConfigList)
			ItemVegetablesConfigList.Clear();
			List<ItemVegetablesConfig> list = IOHelper.GetData(fullpath + "ItemVegetablesConfig", typeof(List<ItemVegetablesConfig>)) as List<ItemVegetablesConfig>;
			if (list == null)
				return;
			foreach (ItemVegetablesConfig c in list)
			{
				if (c == null)
					break;
				ItemVegetablesConfigList.Add(c);
			}
		}

		private void LoadCustomNameConfig()
		{
			// DMGEN: generated from decompile (list file -> CustomerNameConfigList)
			CustomerNameConfigList.Clear();
			List<CustomerNameConfig> list = IOHelper.GetData(fullpath + "CustomerNameConfig", typeof(List<CustomerNameConfig>)) as List<CustomerNameConfig>;
			if (list == null)
				return;
			foreach (CustomerNameConfig c in list)
			{
				if (c == null)
					break;
				CustomerNameConfigList.Add(c);
			}
		}

		private void LoadOnlineShopCreditScoreConfig()
		{
			// DMGEN: generated from decompile (list file -> OnlineShopCreditScoreConfigList)
			OnlineShopCreditScoreConfigList.Clear();
			List<OnlineShopCreditScoreConfig> list = IOHelper.GetData(fullpath + "OnlineShopCreditScoreConfig", typeof(List<OnlineShopCreditScoreConfig>)) as List<OnlineShopCreditScoreConfig>;
			if (list == null)
				return;
			foreach (OnlineShopCreditScoreConfig c in list)
			{
				if (c == null)
					break;
				OnlineShopCreditScoreConfigList.Add(c);
			}
		}

		private void LoadOnlineShopEvaluateDesConfig()
		{
			// DMGEN: generated from decompile (list file -> OnlineShopEvaluateDesDic)
			OnlineShopEvaluateDesDic.Clear();
			List<OnlineShopEvaluateDes> list = IOHelper.GetData(fullpath + "OnlineShopEvaluateDes", typeof(List<OnlineShopEvaluateDes>)) as List<OnlineShopEvaluateDes>;
			if (list == null)
				return;
			foreach (OnlineShopEvaluateDes c in list)
			{
				if (c == null)
					break;
				c.Init();
				OnlineShopEvaluateDesDic[c.itemID] = c;
			}
		}

		private void LoadOnlingShopEventConfig()
		{
		}

		private void LoadHappyPlayConfig()
		{
			// DMGEN: generated from decompile (list file -> HappyPlayConfigList)
			HappyPlayConfigList.Clear();
			List<HappyPlayConfig> list = IOHelper.GetData(fullpath + "HappyPlayConfig", typeof(List<HappyPlayConfig>)) as List<HappyPlayConfig>;
			if (list == null)
				return;
			foreach (HappyPlayConfig c in list)
			{
				if (c == null)
					break;
				HappyPlayConfigList.Add(c);
			}
		}

		public OnlineShopCreditScoreConfig GetOnLineCreditLevelByScore(int _score)
		{
			return null;
		}

		private void LoadWeChatConfig()
		{
		}

		private void LoadGarbageOutPutConfig()
		{
			// DMGEN: generated from decompile (list file -> GarbageOutputDic)
			GarbageOutputDic.Clear();
			List<GarbageOutputConfig> list = IOHelper.GetData(fullpath + "GarbageOutputConfig", typeof(List<GarbageOutputConfig>)) as List<GarbageOutputConfig>;
			if (list == null)
				return;
			foreach (GarbageOutputConfig c in list)
			{
				if (c == null)
					break;
				GarbageOutputDic[c.id] = c;
			}
		}

		private void obf20_6()
		{
		}

		private void LoadAbilityImproveConfigData()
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
			if (itemtoolconfigList == null)
				return null;
			for (int i = 0; i < itemtoolconfigList.Count; i++)
			{
				if (itemtoolconfigList[i] == null)
					break;
				if (itemtoolconfigList[i].itemID == itemid)
					return itemtoolconfigList[i];
			}
			return null;
		}

		private void LoadBasicLabelConfig()
		{
		}

		public RoleSettingConfig GetRoleSettingConfig(int roleid)
		{
			return null;
		}

		public BasicLableConfig GetBasicLabelConfig(int id)
		{
			if (basiclabellist == null)
				return null;
			for (int i = 0; i < basiclabellist.Count; i++)
			{
				if (basiclabellist[i] == null)
					break;
				if (basiclabellist[i].LableId == id)
					return basiclabellist[i];
			}
			return null;
		}

		public MajorConfig GetMajorConfig(int classid)
		{
			MajorConfig v;
			if (majorConfigDic != null && majorConfigDic.TryGetValue(classid, out v))
				return v;
			return null;
		}

		public ResultConfig GetReultConfig(int configid)
		{
			if (resultConfigList == null)
				return null;
			for (int i = 0; i < resultConfigList.Count; i++)
			{
				if (resultConfigList[i] == null)
					break;
				if (resultConfigList[i].ActiveNum == configid)
					return resultConfigList[i];
			}
			return null;
		}

		public void LoadBriefQuestConfig()
		{
			// DMGEN: generated from decompile (list file -> briefQuestConfigs)
			briefQuestConfigs.Clear();
			List<briefQuestConfig> list = IOHelper.GetData(fullpath + "briefQuestConfig", typeof(List<briefQuestConfig>)) as List<briefQuestConfig>;
			if (list == null)
				return;
			foreach (briefQuestConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				briefQuestConfigs.Add(c);
			}
		}

		public void LoadPlayerbarkConfig()
		{
		}

		public void LoadNightNewEventConfig()
		{
			// DMGEN: generated from decompile (list file -> nightNewEventDic)
			nightNewEventDic.Clear();
			List<NightEventConfig> list = IOHelper.GetData(fullpath + "NightEventConfig", typeof(List<NightEventConfig>)) as List<NightEventConfig>;
			if (list == null)
				return;
			foreach (NightEventConfig c in list)
			{
				if (c == null)
					break;
				c.Init();
				nightNewEventDic[c.eventId] = c;
			}
		}

		public void LoadCalculatorConfig()
		{
			// DMGEN: generated from decompile (list file -> calculatorCfgs)
			calculatorCfgs.Clear();
			List<CalculatorCfg> list = IOHelper.GetData(fullpath + "CalculatorCfg", typeof(List<CalculatorCfg>)) as List<CalculatorCfg>;
			if (list == null)
				return;
			foreach (CalculatorCfg c in list)
			{
				if (c == null)
					break;
				calculatorCfgs.Add(c);
			}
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
			// DMGEN: generated from decompile (list file -> brickCommonCfgs)
			brickCommonCfgs.Clear();
			List<BrickCommonCfg> list = IOHelper.GetData(fullpath + "BrickCommonCfg", typeof(List<BrickCommonCfg>)) as List<BrickCommonCfg>;
			if (list == null)
				return;
			foreach (BrickCommonCfg c in list)
			{
				if (c == null)
					break;
				brickCommonCfgs.Add(c);
			}
		}

		public void LoadTravelAgencyConfig()
		{
			// DMGEN: generated from decompile (list file -> travelAgencyCfgs)
			travelAgencyCfgs.Clear();
			List<TravelAgencyConfig> list = IOHelper.GetData(fullpath + "TravelAgencyConfig", typeof(List<TravelAgencyConfig>)) as List<TravelAgencyConfig>;
			if (list == null)
				return;
			foreach (TravelAgencyConfig c in list)
			{
				if (c == null)
					break;
				travelAgencyCfgs.Add(c);
			}
		}

		public void LoadChefCommonConfig()
		{
		}

		public void LoadSecurityPoolConfig()
		{
		}

		private void LoadDayTaskConfig()
		{
			// DMGEN: generated from decompile (list file -> questDayDic)
			questDayDic.Clear();
			List<briefQuestDayConfig> list = IOHelper.GetData(fullpath + "briefQuestDayConfig", typeof(List<briefQuestDayConfig>)) as List<briefQuestDayConfig>;
			if (list == null)
				return;
			foreach (briefQuestDayConfig c in list)
			{
				if (c == null)
					break;
				questDayDic[c.day] = c;
			}
		}

		private void LoadBasicSkillInfoConfig()
		{
			// DMGEN: generated from decompile (list file -> BasicSkillInfoConfigDic)
			BasicSkillInfoConfigDic.Clear();
			List<BasicSkillInfoConfig> list = IOHelper.GetData(fullpath + "BasicSkillInfoConfig", typeof(List<BasicSkillInfoConfig>)) as List<BasicSkillInfoConfig>;
			if (list == null)
				return;
			foreach (BasicSkillInfoConfig c in list)
			{
				if (c == null)
					break;
				BasicSkillInfoConfigDic[c.AttrSkill] = c;
			}
		}

		private void LoadBasicSkillConfig()
		{
		}

		public void LoadClothesConfig()
		{
			// DMGEN: generated from decompile (list file -> itemChothesConfigList)
			itemChothesConfigList.Clear();
			List<ItemChothesConfig> list = IOHelper.GetData(fullpath + "ItemChothesConfig", typeof(List<ItemChothesConfig>)) as List<ItemChothesConfig>;
			if (list == null)
				return;
			foreach (ItemChothesConfig c in list)
			{
				if (c == null)
					break;
				itemChothesConfigList.Add(c);
			}
		}

		public void LoadBrickPoolConfig()
		{
			// DMGEN: generated from decompile (list file -> brickPoolCfgs)
			brickPoolCfgs.Clear();
			List<BrickPoolCfg> list = IOHelper.GetData(fullpath + "BrickPoolCfg", typeof(List<BrickPoolCfg>)) as List<BrickPoolCfg>;
			if (list == null)
				return;
			foreach (BrickPoolCfg c in list)
			{
				if (c == null)
					break;
				brickPoolCfgs.Add(c);
			}
		}

		public void LoadCarWashCommonConfig()
		{
			// DMGEN: generated from decompile (list file -> carWashCommonCfgs)
			carWashCommonCfgs.Clear();
			List<CarWashCommonCfg> list = IOHelper.GetData(fullpath + "CarWashCommonCfg", typeof(List<CarWashCommonCfg>)) as List<CarWashCommonCfg>;
			if (list == null)
				return;
			foreach (CarWashCommonCfg c in list)
			{
				if (c == null)
					break;
				carWashCommonCfgs.Add(c);
			}
		}

		public void LoadDoormanCommonConfig()
		{
			// DMGEN: generated from decompile (list file -> doormanCommonCfgs)
			doormanCommonCfgs.Clear();
			List<DoormanCommonCfg> list = IOHelper.GetData(fullpath + "DoormanCommonCfg", typeof(List<DoormanCommonCfg>)) as List<DoormanCommonCfg>;
			if (list == null)
				return;
			foreach (DoormanCommonCfg c in list)
			{
				if (c == null)
					break;
				doormanCommonCfgs.Add(c);
			}
		}

		public void LoadSteelCommonConfig()
		{
			// DMGEN: generated from decompile (list file -> steelCommonCfgs)
			steelCommonCfgs.Clear();
			List<SteelCommonCfg> list = IOHelper.GetData(fullpath + "SteelCommonCfg", typeof(List<SteelCommonCfg>)) as List<SteelCommonCfg>;
			if (list == null)
				return;
			foreach (SteelCommonCfg c in list)
			{
				if (c == null)
					break;
				steelCommonCfgs.Add(c);
			}
		}

		public void LoadExpressageStageAndCubeConfig()
		{
		}

		public void LoadStroyEventConf()
		{
			// DMGEN: generated from decompile (list file -> stroyeventDic)
			stroyeventDic.Clear();
			List<StroyEventConfig> list = IOHelper.GetData(fullpath + "StroyEventConfig", typeof(List<StroyEventConfig>)) as List<StroyEventConfig>;
			if (list == null)
				return;
			foreach (StroyEventConfig c in list)
			{
				if (c == null)
					break;
				stroyeventDic[c.questId] = c;
			}
		}

		public void LoadRestuarantMenu()
		{
			// DMGEN: generated from decompile (list file -> cookBookDic)
			cookBookDic.Clear();
			List<CookBook> list = IOHelper.GetData(fullpath + "CookBook", typeof(List<CookBook>)) as List<CookBook>;
			if (list == null)
				return;
			foreach (CookBook c in list)
			{
				if (c == null)
					break;
				c.Init();
				cookBookDic[c.cookID] = c;
			}
		}

		public void LoadRestuarantBorn()
		{
			// DMGEN: generated from decompile (list file -> restaurantBorn)
			restaurantBorn.Clear();
			List<RestaurantDinerBornConfig> list = IOHelper.GetData(fullpath + "RestaurantDinerBornConfig", typeof(List<RestaurantDinerBornConfig>)) as List<RestaurantDinerBornConfig>;
			if (list == null)
				return;
			foreach (RestaurantDinerBornConfig c in list)
			{
				if (c == null)
					break;
				restaurantBorn[c.time] = c;
			}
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
			if (basicExpConfigs == null)
				return null;
			for (int i = 0; i < basicExpConfigs.Count; i++)
			{
				if (basicExpConfigs[i] == null)
					break;
				if (basicExpConfigs[i].BasicLevel == level)
					return basicExpConfigs[i];
			}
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
			if (itemChothesConfigList == null)
				return null;
			for (int i = 0; i < itemChothesConfigList.Count; i++)
			{
				if (itemChothesConfigList[i] == null)
					break;
				if (itemChothesConfigList[i].itemID == clothID)
					return itemChothesConfigList[i];
			}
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
			ItemGoodsConfig v;
			if (itemConfigDic != null && itemConfigDic.TryGetValue(itemid, out v))
				return v;
			return null;
		}

		public ItemStallConfig GetItemStallConfig(int itemid)
		{
			ItemStallConfig v;
			if (ItemStallConfigDic != null && ItemStallConfigDic.TryGetValue(itemid, out v))
				return v;
			return null;
		}

		public StallPlaceConfig GetStallPlaceConfig(int placeId)
		{
			StallPlaceConfig v;
			if (StallPlaceConfigDic != null && StallPlaceConfigDic.TryGetValue(placeId, out v))
				return v;
			return null;
		}

		public ItemGarbageConfig GetItemGarbageConfig(int itemid)
		{
			ItemGarbageConfig v;
			if (itemgarbageDic != null && itemgarbageDic.TryGetValue(itemid, out v))
				return v;
			return null;
		}

		public bodyStateConfig GetbodyConfig(string buffname)
		{
			return null;
		}

		public bodyStateConfig GetbodyConfigByID(int buffid)
		{
			if (bodyStateConfigs == null)
				return null;
			for (int i = 0; i < bodyStateConfigs.Count; i++)
			{
				if (bodyStateConfigs[i] == null)
					break;
				if (bodyStateConfigs[i].buffId == buffid)
					return bodyStateConfigs[i];
			}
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
			testdic = new Dictionary<int, TestConfig>();
			workConfigs = new List<WorkConfig>();
			specialworkConfigs = new List<WorkConfig>();
			onestarworkConfigs = new List<WorkConfig>();
			twostarworkConfigs = new List<WorkConfig>();
			thirdstarworkConfigs = new List<WorkConfig>();
			threestarworkConfigs = new List<WorkConfig>();
			stroyeventDic = new Dictionary<string, StroyEventConfig>();
			bodyStateConfigs = new List<bodyStateConfig>();
			nightNewEventDic = new Dictionary<int, NightEventConfig>();
			playerbarkconfigDic = new Dictionary<string, playerBarkConfig>();
			distributionConfigs = new List<DistributionConfig>();
			movingConfigs = new List<MovingConfig>();
			expressageStageCfgs = new List<ExpressageStageCfg>();
			expressageCubeCfgs = new List<ExpressageCubeCfg>();
			steelCommonCfgs = new List<SteelCommonCfg>();
			doormanCommonCfgs = new List<DoormanCommonCfg>();
			brickCommonCfgs = new List<BrickCommonCfg>();
			carWashCommonCfgs = new List<CarWashCommonCfg>();
			brickPoolCfgs = new List<BrickPoolCfg>();
			poolsecurityPoolCfgs = new List<SecurityPoolCfg>();
			richsecurityPoolCfgs = new List<SecurityPoolCfg>();
			securityPoolCfgs = new List<SecurityPoolCfg>();
			chefFoodCfgs = new List<ChefFoodCfg>();
			chefPoolCfgs = new List<ChefPoolCfg>();
			chefRankCfgs = new List<ChefRankCfg>();
			travelAgencyCfgs = new List<TravelAgencyConfig>();
			kitchenPoolCfgs = new List<KitchenPoolCfg>();
			kitchenFoodCfgs = new List<KitchenFoodCfg>();
			cookStageCfgs = new List<CookStageCfg>();
			cookCommonCfgs = new List<CookCommonCfg>();
			cookFoodCfgs = new List<CookFoodCfg>();
			cookDishCfgs = new List<CookDishCfg>();
			cardTypeConfigs = new List<CardTypeConfig>();
			cardSkillConfigs = new List<CardSkillConfig>();
			wordsCfgs = new List<WordsCfg>();
			wordsPoolCfgs = new List<WordsPoolCfg>();
			calculatorCfgs = new List<CalculatorCfg>();
			briefQuestConfigs = new List<briefQuestConfig>();
			itemConfigDic = new Dictionary<int, ItemGoodsConfig>();
			ShoppingItemConfigList = new List<ItemGoodsConfig>();
			ChatConfigDic = new Dictionary<int, List<ChatConfig>>();
			npcBriefConfigs = new List<npcBriefConfig>();
			basicAttLevelUpConfigs = new List<BasicAttLevelUpConfig>();
			basicExpConfigs = new List<BasicExpConfig>();
			workStartConfigDic = new Dictionary<int, WorkStartConfig>();
			workStartConfigDic1Star = new Dictionary<int, WorkStartConfig>();
			workStartConfigDic2Star = new Dictionary<int, WorkStartConfig>();
			workStartConfigDic3Star = new Dictionary<int, WorkStartConfig>();
			workStartConfigDic4Star = new Dictionary<int, WorkStartConfig>();
			nightLabelConfigDic = new Dictionary<int, NightLabelConfig>();
			actionJudgeConfigDic = new Dictionary<int, ActionJudgeConfig>();
			ThinkAloudDic = new Dictionary<int, ThinkAloudConfig>();
			SecurityPoolDic = new Dictionary<int, SecurityPoolCfg>();
			questDayDic = new Dictionary<int, briefQuestDayConfig>();
			lyricConfigs = new List<LyricConfig1>();
			lyricConfigs2 = new List<LyricConfig1>();
			lyricConfigs3 = new List<LyricConfig1>();
			lyricConfigs4 = new List<LyricConfig1>();
			lyricConfigs5 = new List<LyricConfig1>();
			lyricConfigsnv1 = new List<LyricConfig1>();
			lyricConfigsnv2 = new List<LyricConfig1>();
			lyricConfigsnv3 = new List<LyricConfig1>();
			foodConfigs = new List<FoodConfig>();
			itemChothesConfigList = new List<ItemChothesConfig>();
			PhysicbasicSkillConfigs = new List<BasicSkillConfig>();
			intelligencebasicSkillConfigs = new List<BasicSkillConfig>();
			agilitybasicSkillConfigs = new List<BasicSkillConfig>();
			mentailitybasicSkillConfigs = new List<BasicSkillConfig>();
			BasicSkillInfoConfigDic = new Dictionary<int, BasicSkillInfoConfig>();
			newsConfigDic = new Dictionary<int, OneChapterNewsConfig>();
			itemgarbageDic = new Dictionary<int, ItemGarbageConfig>();
			eventRandomConfigDic = new Dictionary<int, EventRandomConfig>();
			eventWorkConfigDic = new Dictionary<int, EventWorkConfig>();
			resultConfigList = new List<ResultConfig>();
			majorConfigDic = new Dictionary<int, MajorConfig>();
			roleSettingList = new List<RoleSettingConfig>();
			basiclabellist = new List<BasicLableConfig>();
			positivebasiclabellist = new List<BasicLableConfig>();
			negativebasiclabellist = new List<BasicLableConfig>();
			specialbasiclabellist = new List<BasicLableConfig>();
			clothesbasiclabellist = new List<BasicLableConfig>();
			specialRoleLableList = new List<BasicLableConfig>();
			itemtoolconfigList = new List<ItemToolConfig>();
			LanguageConfigDic = new Dictionary<string, LanguageConfig>();
			DialogLanguageConfigDic = new Dictionary<string, DialogLanguageConfig>();
			SurfTheInternetConfigList = new List<SurfTheInternetConfig>();
			RankLableConfigList = new List<RankLableConfig>();
			RankLableConfigList1 = new List<RankLableConfig>();
			RankLableConfigList4 = new List<RankLableConfig>();
			RankLableConfigList5 = new List<RankLableConfig>();
			AbilityImproveConfigList = new List<AbilityImproveConfig>();
			AbilityImproveConfigHelpDic = new Dictionary<string, int>();
			GameParamConfigDic = new Dictionary<string, GameParamConfig>();
			ZhanBuConfigDic = new Dictionary<int, ZhanBuConfig>();
			GarbageOutputDic = new Dictionary<int, GarbageOutputConfig>();
			OnlineShopConfigDic = new Dictionary<string, int>();
			OnlineShopEvaluateDesDic = new Dictionary<int, OnlineShopEvaluateDes>();
			ItemVegetablesConfigList = new List<ItemVegetablesConfig>();
			OnlineShopCreditScoreConfigList = new List<OnlineShopCreditScoreConfig>();
			CustomerNameConfigList = new List<CustomerNameConfig>();
			cookBookDic = new Dictionary<int, CookBook>();
			restaurantBorn = new Dictionary<int, RestaurantDinerBornConfig>();
			restaurantConfig = new Dictionary<string, int>();
			restaurantEvaluateDic = new Dictionary<int, RestaurantEvaluateDes>();
			OnlingShopEventConfigDic = new Dictionary<int, OnlingShopEventConfig>();
			OnlingShopBestSellEvent = new List<OnlingShopEventConfig>();
			OnlingShopUnSellEvent = new List<OnlingShopEventConfig>();
			HappyPlayConfigList = new List<HappyPlayConfig>();
			StaffParaConfigDic = new Dictionary<string, int>();
			StaffAttrsConfigDic = new Dictionary<int, StaffAttrsConfig>();
			StaffJobConfigList = new List<StaffJobConfig>();
			StaffNameConfigList = new List<StaffNameConfig>();
			ItemStallConfigDic = new Dictionary<int, ItemStallConfig>();
			StallPlaceConfigDic = new Dictionary<int, StallPlaceConfig>();
			ItemJiaDianConfigDic = new Dictionary<int, ItemJiaDianConfig>();
			HouseConfigDic = new Dictionary<int, HouseConfig>();
			ItemCarConfigDic = new Dictionary<int, ItemCarConfig>();
			MapCoordinatesDic = new Dictionary<int, MapCoordinate>();
			CarRepairEquipDic = new Dictionary<int, CarEquipConfig>();
			CarRepairToolList = new List<CarToolConfig>();
			CarRepairTagList = new List<CarTagConfig>();
			CarBaseConfigList = new List<CarBaseConfig>();
			LocalBaoNewsDic = new Dictionary<int, LocalBaoNewsConfig>();
			RankTargetConfigDic = new Dictionary<int, RankTargetConfig>();
			SweetWorksDic = new Dictionary<int, SweetWork>();
			GameAchievementDic = new Dictionary<int, GameAchievement>();
			specialNpcContentDic = new Dictionary<int, List<string>>();
			looptasklist = new List<string>();
			normalWeChatList = new List<string>();
			happyWeChatList = new List<string>();
			happyEmoWeChatList = new List<string>();
			angryWeChatList = new List<string>();
			fullpath = UnityEngine.Application.streamingAssetsPath + "/T/";
		}
	}
}
