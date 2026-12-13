using System;
using Newtonsoft.Json;

[Serializable]
public class FriendInfo
{
	public int npcid;

	public int continusDays;

	public bool isLousu;

	private npcBriefConfig _config;

	[JsonIgnore]
	public npcBriefConfig config
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public int GetFriendShip()
	{
		return default;
	}

	public int SetFriendShip(int changeShip)
	{
		return default;
	}

	public FriendInfo()
	{
	}
}
