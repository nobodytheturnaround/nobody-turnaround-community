using System;
using System.IO;

namespace FrameWork
{
	// HAND-WRITTEN from the decompile of FrameWork.SaveManager (see out/decomp2/classes/SaveManager.c).
	// Save files live in StreamingAssets/S/ ; names and contents are Rijndael-encrypted JSON.
	public class SaveManager : BaseManager
	{
		internal static string savePath = UnityEngine.Application.streamingAssetsPath + "/S/";

		internal static string gameotherdataPath = "gameotherdata.json";

		internal static string basedataPath = "base.json";

		public PlayerBaseData basedata;

		public GameOtherData gameotherdata;

		public GameRecordInfo recordInfo;

		private const string SaveKey = "xxxxxxxxxxxxxxxxxxxxxxxxxxxx4444";

		public SaveManager()
		{
		}

		public void LoadPlayerData()
		{
			SaveBaseData();
		}

		public void ReadGameBase()
		{
			ReadGameOtherData();
		}

		// string.Concat semantics used by the original for (savePath + name)
		private static string JoinPath(string a, string b)
		{
			return (a ?? "") + (b ?? "");
		}

		private static void DeleteAllSaveFiles()
		{
			// The original enumerates every file under savePath and calls Delete on each (old, unsupported save format).
			// Kept as a logged no-op until verified against the running game, so a mis-decoded call can never wipe saves.
			UnityEngine.Debug.LogWarning("[SaveManager] legacy save files would be deleted here (skipped in rebuilt code)");
		}

		public void ReadGameOtherData()
		{
			string path = JoinPath(savePath, IOHelper.StrToEncrypt(gameotherdataPath));
			if (!File.Exists(path))
			{
				DeleteAllSaveFiles();
				return;
			}
			gameotherdata = ReadToEncryJson(path, typeof(GameOtherData)) as GameOtherData;
			if (gameotherdata == null)
				return;
			int ver;
			if (!int.TryParse(gameotherdata.version, out ver))
			{
				UnityEngine.Debug.LogError("读取存档格式 请检查是否使用的抛弃的存档格式");
				DeleteAllSaveFiles();
				gameotherdata = new GameOtherData();
			}
			var gm = GameManager.Instance;
			if (gm != null && gm.m_PlayerManager != null)
			{
				PlayerConf conf = gm.m_PlayerManager.PlayerConf;
				if (gameotherdata == null)
					gameotherdata = new GameOtherData();
				else if (conf != null)
					conf.isOneDaySave = gameotherdata.isOneDaySave;
			}
		}

		public void ReadPlayerData()
		{
			basedata = null;
			ReadBaseData();
			var gm = GameManager.Instance;
			if (gm == null || gm.m_PlayerManager == null)
				return;
			PlayerConf conf = gm.m_PlayerManager.PlayerConf;
			if (basedata == null)
				return;
			if (conf == null)
				return;
			PlayerBaseData b = basedata;
			conf.money = b.money;
			conf._stamina = b.stamina;
			if (conf._maxstamina < conf._stamina)
				conf._stamina = conf._maxstamina;
			conf.emotionValue = b.emotionValue;
			conf.intelligence = b.intelligence;
			conf.physique = b.physique;
			conf.mentality = b.mentality;
			conf.agility = b.agility;
			conf._healthy = b.Healthy;
			conf.Food = b.Food;
			conf.Hygiene = b.Hygiene;
			conf._morality = b.Morality;
			conf.Seconds = b.Seconds;
			conf.hour = 0;
			conf.NowTime = new DateTime(b.year, b.month, b.day);
			conf.selectStroyID = b.selectStroyID;
			conf.PlayerBornPos.x = b.PlayerBornPosX;
			conf.PlayerBornPos.y = b.PlayerBornPosY;
			conf.PlayerBornPos.z = b.PlayerBornPosZ;
			conf.DanceDifficult = b.DanceDifficult;
			conf.TalentPoints = b.TalentPoints;
			conf.accumulateTalentPoints = b.accumulateTalentPoints;
			conf.usedTalentPoints = b.usedTalentPoints;
			conf.nightLabel = b.nightLabel;
			conf._renthouseLevel = b.RenthouseLevel;
			conf.continueDay = b.continueDay;
			conf.maxDays = b.nighthousemaxdays;
			gm.StroyID = b.selectStroyID;

			var tm = gm.m_TaskManager;
			if (tm != null && tm.CacheTaskDic != null)
				tm.CacheTaskDic.Clear();
			if (tm != null && tm.CacheAcceptDic != null)
				tm.CacheAcceptDic.Clear();
			if (b.HeadID != conf._headId)
				conf._headId = b.HeadID;
			if (b.CacheTaskDic != null && b.CacheTaskDic.Count > 0)
				foreach (var kv in b.CacheTaskDic)
					gm.m_TaskManager.CacheTaskDic.Add(kv.Key, kv.Value);
			if (b.CacheAcceptDic != null && b.CacheAcceptDic.Count > 0)
				foreach (var kv in b.CacheAcceptDic)
					gm.m_TaskManager.CacheAcceptDic.Add(kv.Key, kv.Value);

			if (conf.taskid != null)
			{
				conf.taskid.Clear();
				if (b.taskid != null && b.taskid.Count > 0)
					foreach (string t in b.taskid)
						conf.taskid.Add(t);
			}
			if (conf.completetaskid != null)
			{
				conf.completetaskid.Clear();
				if (b.completetaskid != null) conf.completetaskid.AddRange(b.completetaskid);
			}
			if (conf.signaltasklist != null)
			{
				conf.signaltasklist.Clear();
				if (b.signaltasklist != null) conf.signaltasklist.AddRange(b.signaltasklist);
			}
			if (conf.taskswithoutRewards != null)
			{
				conf.taskswithoutRewards.Clear();
				if (b.taskswithoutRewards != null) conf.taskswithoutRewards.AddRange(b.taskswithoutRewards);
			}
			if (conf.unlabellist != null)
			{
				conf.unlabellist.Clear();
				if (b.unlabellist != null) conf.unlabellist.AddRange(b.unlabellist);
			}
			if (conf.LifeGoalList != null)
			{
				conf.LifeGoalList.Clear();
				if (b.LifeGoalList != null) conf.LifeGoalList.AddRange(b.LifeGoalList);
			}
			if (conf.eventIDList != null)
			{
				conf.eventIDList.Clear();
				if (b.eventIDList != null) conf.eventIDList.AddRange(b.eventIDList);
			}

			if (conf.holdItemList != null)
			{
				conf.holdItemList.Clear();
				if (b.itemInfoSaveDatas != null)
				{
					for (int i = 0; i < b.itemInfoSaveDatas.Count; i++)
					{
						ItemInfoSaveData d = b.itemInfoSaveDatas[i];
						var info = new knapsackManager.StallItemInfo();
						ItemStallConfig cfg = null;
						if (gm.m_DataManager != null && gm.m_DataManager.ItemStallConfigDic != null && d != null)
							gm.m_DataManager.ItemStallConfigDic.TryGetValue(d.itemID, out cfg);
						info.config = cfg;
						info.num = d.num;
						info.weight = d.weight;
						conf.holdItemList.Add(info);
					}
				}
			}

			if (conf.holdgarbageList != null)
			{
				conf.holdgarbageList.Clear();
				if (b.itemGarbageSaveDatas != null)
				{
					for (int i = 0; i < b.itemGarbageSaveDatas.Count; i++)
					{
						ItemInfoSaveData d = b.itemGarbageSaveDatas[i];
						if (d == null)
							break;
						if (d.num < 0f)
							continue;
						var info = new knapsackManager.GarbageInfo();
						ItemGarbageConfig cfg = null;
						if (gm.m_DataManager != null && gm.m_DataManager.itemgarbageDic != null)
							gm.m_DataManager.itemgarbageDic.TryGetValue(d.itemID, out cfg);
						info.config = cfg;
						info.num = d.num;
						info.weight = d.weight;
						conf.holdgarbageList.Add(info);
					}
				}
			}

			if (tm != null && tm.taskdataCheckDic != null)
			{
				tm.taskdataCheckDic.Clear();
				if (b.taskdataCheckDic != null && b.taskdataCheckDic.Count > 0)
					foreach (var kv in b.taskdataCheckDic)
						tm.taskdataCheckDic.Add(kv.Key, kv.Value);
			}
		}

		internal void ReadBaseData()
		{
			string path = JoinPath(savePath, IOHelper.StrToEncrypt(GameManager.Instance.StroyID.ToString() + basedataPath));
			if (File.Exists(path))
				basedata = ReadToEncryJson(path, typeof(PlayerBaseData)) as PlayerBaseData;
		}

		internal object ReadToJson(string basepath, Type pType)
		{
			return ReadToEncryJson(basepath, pType);
		}

		internal object ReadToEncryJson(string basepath, Type pType)
		{
			string text;
			using (StreamReader sr = File.OpenText(basepath))
				text = sr.ReadToEnd();
			text = IOHelper.RijndaelDecrypt(text, SaveKey);
			return Newtonsoft.Json.JsonConvert.DeserializeObject(text, pType);
		}

		public void SaveGameOtherData()
		{
			var gm = GameManager.Instance;
			PlayerConf conf = gm.m_PlayerManager.PlayerConf;
			if (gameotherdata == null)
				gameotherdata = new GameOtherData();
			gameotherdata.isOneDaySave = conf.isOneDaySave;
			gameotherdata.version = gm.CurVersionStr;
			string json = Newtonsoft.Json.JsonConvert.SerializeObject(gameotherdata, Newtonsoft.Json.Formatting.Indented);
			CreateSavePathData(json, gameotherdataPath);
		}

		public void SetTempGameRecordOtherData()
		{
		}

		public void ReadGameRecordData()
		{
		}

		internal void SaveBaseData()
		{
			var gm = GameManager.Instance;
			if (gm == null || gm.m_PlayerManager == null)
				return;
			PlayerManager pm = gm.m_PlayerManager;
			PlayerConf conf = pm.PlayerConf;
			basedata = new PlayerBaseData();
			PlayerBaseData b = basedata;
			if (conf == null)
				return;
			// constructors of the model classes are still stubs: make sure the containers exist
			if (b.CacheTaskDic == null) b.CacheTaskDic = new System.Collections.Generic.Dictionary<string, int>();
			if (b.CacheAcceptDic == null) b.CacheAcceptDic = new System.Collections.Generic.Dictionary<string, int>();
			if (b.taskid == null) b.taskid = new System.Collections.Generic.List<string>();
			if (b.completetaskid == null) b.completetaskid = new System.Collections.Generic.List<string>();
			if (b.signaltasklist == null) b.signaltasklist = new System.Collections.Generic.List<string>();
			if (b.taskswithoutRewards == null) b.taskswithoutRewards = new System.Collections.Generic.List<string>();
			if (b.unlabellist == null) b.unlabellist = new System.Collections.Generic.List<int>();
			if (b.LifeGoalList == null) b.LifeGoalList = new System.Collections.Generic.List<int>();
			if (b.eventIDList == null) b.eventIDList = new System.Collections.Generic.List<int>();
			b.money = conf.money;
			b.stamina = conf._stamina;
			b.emotionValue = conf.emotionValue;
			b.intelligence = conf.intelligence;
			b.physique = conf.physique;
			b.mentality = conf.mentality;
			b.agility = conf.agility;
			b.Healthy = conf._healthy;
			b.Food = conf.Food;
			b.Hygiene = conf.Hygiene;
			b.Morality = conf._morality;
			b.Seconds = conf.Seconds;
			b.year = conf.NowTime.Year;
			b.month = conf.NowTime.Month;
			b.day = conf.NowTime.Day;
			b.selectStroyID = conf.selectStroyID;
			b.PlayerBornPosX = conf.PlayerBornPos.x;
			b.PlayerBornPosY = conf.PlayerBornPos.y;
			b.PlayerBornPosZ = conf.PlayerBornPos.z;
			b.DanceDifficult = conf.DanceDifficult;
			b.TalentPoints = conf.TalentPoints;
			b.accumulateTalentPoints = conf.accumulateTalentPoints;
			b.usedTalentPoints = conf.usedTalentPoints;
			b.HeadID = conf._headId;
			b.selectStroyID = gm.StroyID;

			if (b.CacheTaskDic != null)
				b.CacheTaskDic.Clear();
			if (gm.m_TaskManager != null && gm.m_TaskManager.CacheTaskDic != null)
				foreach (var kv in gm.m_TaskManager.CacheTaskDic)
					b.CacheTaskDic.Add(kv.Key, kv.Value);
			if (b.CacheAcceptDic != null)
				b.CacheAcceptDic.Clear();
			if (gm.m_TaskManager != null && gm.m_TaskManager.CacheAcceptDic != null)
				foreach (var kv in gm.m_TaskManager.CacheAcceptDic)
					b.CacheAcceptDic.Add(kv.Key, kv.Value);

			if (b.taskid != null)
			{
				b.taskid.Clear();
				if (conf.taskid != null)
					foreach (string t in conf.taskid)
						b.taskid.Add(t);
			}
			if (b.completetaskid != null) { b.completetaskid.Clear(); if (conf.completetaskid != null) b.completetaskid.AddRange(conf.completetaskid); }
			if (b.signaltasklist != null) { b.signaltasklist.Clear(); if (conf.signaltasklist != null) b.signaltasklist.AddRange(conf.signaltasklist); }
			if (b.taskswithoutRewards != null) { b.taskswithoutRewards.Clear(); if (conf.taskswithoutRewards != null) b.taskswithoutRewards.AddRange(conf.taskswithoutRewards); }
			if (b.unlabellist != null) { b.unlabellist.Clear(); if (conf.unlabellist != null) b.unlabellist.AddRange(conf.unlabellist); }
			if (b.LifeGoalList != null) { b.LifeGoalList.Clear(); if (conf.LifeGoalList != null) b.LifeGoalList.AddRange(conf.LifeGoalList); }
			if (b.eventIDList != null) { b.eventIDList.Clear(); if (conf.eventIDList != null) b.eventIDList.AddRange(conf.eventIDList); }

			if (pm.nightSystem != null)
			{
				NightLabel nl = pm.nightSystem._curNightLabel;
				if (nl == null)
				{
					b.nightLabel = -1;
					b.continueDay = 0;
					b.nighthousemaxdays = 0;
				}
				else
				{
					b.nightLabel = nl.id;
					b.continueDay = nl.continueDay;
					b.nighthousemaxdays = nl.maxDays;
				}
			}
			b.RenthouseLevel = conf._renthouseLevel;

			b.wareHouseData = new WarehouseModel();
			if (pm.GetWarehouseSystem != null) b.wareHouseData = pm.GetWarehouseSystem.warehouseModel;
			b.purchaseGood = new PurchaseModel();
			if (pm.GetPurchaseSystem != null) b.purchaseGood = pm.GetPurchaseSystem.purchaseModel;
			b.onLineShopModel = new OnLineShopModel();
			if (pm.GetOnLineShopSystem != null) b.onLineShopModel = pm.GetOnLineShopSystem._model;
			b.homeModel = new HomeModel();
			if (pm.GetHomeSystem != null) b.homeModel = pm.GetHomeSystem.model;
			b.playerDataModel = new PlayerDataModel();
			if (pm.GetPlayerDataSystem != null) b.playerDataModel = pm.GetPlayerDataSystem.model;
			b.rankLabelModel = new RankLabelModel();
			if (pm.GetRankLabelSystem != null) b.rankLabelModel = pm.GetRankLabelSystem.model;
			b.abilityImproveModel = new AbilityImproveModel();
			if (pm.GetAbilitySystem != null) b.abilityImproveModel = pm.GetAbilitySystem.model;
			b.CarsModel = new MyCarsModel();
			if (pm.GetCarSystem != null) b.CarsModel = pm.GetCarSystem.model;
			b.stallModel = new StallModel();
			if (pm.GetStallSystem != null) b.stallModel = pm.GetStallSystem.stallModel;

			RestaurantSystem rs = pm.restaurantSystem;
			b.restaurantData = new RestaurantData();
			RestaurantData rd = b.restaurantData;
			if (rd != null && rd.vegtableWareHouseData == null) rd.vegtableWareHouseData = new System.Collections.Generic.List<RestaurantWareHouseItem>();
			if (rd != null && rd.curMenuList == null) rd.curMenuList = new System.Collections.Generic.List<int>();
			if (rs != null && rd != null)
			{
				rd.popularity = rs.popularity;
				if (rs.restaurantWareHouse != null && rd.vegtableWareHouseData != null)
					for (int i = 0; i < rs.restaurantWareHouse.Count; i++)
					{
						RestaurantWareHouseItem src = rs.restaurantWareHouse[i];
						if (src == null)
							break;
						var it = new RestaurantWareHouseItem(src.id, src.num);
						rd.vegtableWareHouseData.Add(it);
					}
				if (rs.curMenuList != null && rd.curMenuList != null)
					for (int i = 0; i < rs.curMenuList.Count; i++)
						rd.curMenuList.Add(rs.curMenuList[i]);
				rd.lastDayInfo = rs.todayInfo;
				rd.dayInfoList = rs.dayInfoList;
				rd.totalExp = rs.totalExp;
				rd.cookList = rs.cookerList;
				rd.waiterList = rs.waiterList;
				rd.backmanList = rs.backmanList;
				rd.qiecaiList = rs.qiecaiList;
				rd.unLockCookBookList = rs.unLockCookBookList;
				rd.totalTableNum = rs.totalTableNum;
				rd.curCookerBuildNum = rs.curCookerBuildNum;
				rd.curBackmanBuildNum = rs.curBackmanBuildNum;
				rd.curQiecaiBuildNum = rs.curQiecaiBuildNum;
				rd.maxWaiterNum = rs.maxWaiterNum;
				rd.curIceBoxBuildNum = rs.curIceBoxBuildNum;
				rd.money = rs._money;
				rd.isCreate = rs.isCreate;
				rd.isFirstInGuide = rs.isFirstInGuide;
				rd.isOpenGuide = rs.isOpenGuide;
				rd.guFeng = rs.guFeng;
			}

			RecruitEmployeesSystem res = pm.RecruitEmployeesSystem;
			var red = new RecruitEmployeData();
			red.recruitEmployeInfos = new System.Collections.Generic.List<RecruitEmployeInfo>();
			b.recruitEmployeData = red;
			if (res != null)
				red.recruitEmployeInfos = res.haveRecruitEmployeInfoList;

			if (pm.mahjongSystem != null)
				b.mahjongModel = pm.mahjongSystem.mahjongModel;

			b.itemInfoSaveDatas = new System.Collections.Generic.List<ItemInfoSaveData>();
			if (conf.holdItemList != null)
				for (int i = 0; i < conf.holdItemList.Count; i++)
				{
					var h = conf.holdItemList[i];
					if (h == null || h.config == null)
						continue;
					var d = new ItemInfoSaveData();
					d.itemID = h.config.itemID;
					d.num = h.num;
					d.weight = h.weight;
					b.itemInfoSaveDatas.Add(d);
				}
			b.itemGarbageSaveDatas = new System.Collections.Generic.List<ItemInfoSaveData>();
			if (conf.holdgarbageList != null)
				for (int i = 0; i < conf.holdgarbageList.Count; i++)
				{
					var h = conf.holdgarbageList[i];
					if (h == null || h.config == null)
						continue;
					var d = new ItemInfoSaveData();
					d.itemID = h.config.itemID;
					d.num = h.num;
					d.weight = h.weight;
					b.itemGarbageSaveDatas.Add(d);
				}

			b.taskdataCheckDic = new System.Collections.Generic.Dictionary<string, TaskData>();
			if (gm.m_TaskManager != null && gm.m_TaskManager.taskdataCheckDic != null)
				foreach (var kv in gm.m_TaskManager.taskdataCheckDic)
					b.taskdataCheckDic.Add(kv.Key, kv.Value);

			string json = Newtonsoft.Json.JsonConvert.SerializeObject(b, Newtonsoft.Json.Formatting.Indented);
			CreateSavePathData(json, gm.StroyID.ToString() + basedataPath);
		}

		internal void CreateSavePathData(string json, string endPath)
		{
			// original: run CreateSavePathEncryption on a Task, then (if isShowSaveData) also write a plain "real_" copy
			System.Threading.Tasks.Task.Run(() => CreateSavePathEncryption(json, endPath));
			if (GameManager.Instance.isShowSaveData)
			{
				string p = savePath + "real_" + endPath;
				if (!File.Exists(p))
					File.Create(p).Dispose();
				File.WriteAllText(p, json);
			}
		}

		internal void CreateSavePathEncryption(string json, string endPath)
		{
			string path = JoinPath(savePath, IOHelper.StrToEncrypt(endPath));
			string enc = IOHelper.RijndaelEncrypt(json, SaveKey);
			using (StreamWriter w = File.CreateText(path))
				w.Write(enc);
		}
	}
}
