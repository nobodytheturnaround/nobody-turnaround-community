using System;

namespace FrameWork
{
	public class SaveManager : BaseManager
	{

		private static string savePath;

		private static string gameotherdataPath;

		private static string basedataPath;

		public PlayerBaseData basedata;

		public GameOtherData gameotherdata;

		public GameRecordInfo recordInfo;

		public SaveManager()
		{
		}

		public void LoadPlayerData()
		{
		}

		public void ReadGameBase()
		{
		}

		public void ReadGameOtherData()
		{
		}

		public void ReadPlayerData()
		{
		}

		private void ReadBaseData()
		{
		}

		private object ReadToJson(string basepath, Type pType)
		{
			return null;
		}

		private object ReadToEncryJson(string basepath, Type pType)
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

		private void SaveBaseData()
		{
		}

		private void CreateSavePathData(string json, string endPath)
		{
		}

		private void CreateSavePathEncryption(string json, string endPath)
		{
		}
	}
}
