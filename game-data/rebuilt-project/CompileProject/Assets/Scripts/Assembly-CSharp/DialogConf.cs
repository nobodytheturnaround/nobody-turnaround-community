using System.Collections.Generic;
using UnityEngine;

public class DialogConf : ScriptableObject
{
	public Sprite BgSprite;

	public bool isAllowQuit;

	public bool isCloseMusic;

	public bool isForceCloseMusic;

	public bool isPhoneChat;

	public DialogUIType dialogUIType;

	public int RelationshipsID;

	public List<DialogModel> DialogModels;

	internal List<DialogJsonInfo> dialogcontenjsonlist;

	public List<string> GetNameList()
	{
		return null;
	}

	public List<ContentInfo> LoadJsonData(string languagePath = "ch")
	{
		return null;
	}

	public void ReadJsonData(string languagePath = "ch")
	{
	}

	public DialogConf()
	{
	}
}
