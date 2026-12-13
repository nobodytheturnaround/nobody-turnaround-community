using System;

namespace FrameWork
{
	public class SaveManager : BaseManager
	{

		internal static string savePath;

		internal static string gameotherdataPath;

		internal static string basedataPath;

		public PlayerBaseData basedata;

		public GameOtherData gameotherdata;

		public GameRecordInfo recordInfo;

		public SaveManager()
		{
		}

		public void LoadPlayerData()
		{
			// AUTOGEN FrameWork.SaveManager.LoadPlayerData
		this.SaveBaseData();
		return;
			// END-AUTOGEN
		}

		public void ReadGameBase()
		{
			// AUTOGEN FrameWork.SaveManager.ReadGameBase
		this.ReadGameOtherData();
		return;
			// END-AUTOGEN
		}

		public void ReadGameOtherData()
		{
		}

		public void ReadPlayerData()
		{
		}

		internal void ReadBaseData()
		{
		}

		internal object ReadToJson(string basepath, Type pType)
		{
			return null;
		}

		internal object ReadToEncryJson(string basepath, Type pType)
		{
			return null;
		}

		public void SaveGameOtherData()
		{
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
		}

		internal void CreateSavePathEncryption(string json, string endPath)
		{
		}
	}
}
