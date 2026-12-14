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
