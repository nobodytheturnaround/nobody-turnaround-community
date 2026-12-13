using System;

[Serializable]
public class NPCFriendShip
{
	public int npcid;

	public string npcActivation;

	public int friendship;

	public int curstory;

	public int maxstory;

	public bool isnew;

	public bool isActive;

	public byte progress;

	public bool codexShow;

	public NPCFriendShip(int _npcid, int _frinedship, string _npcActivation, int _codexShow)
	{
	}
}
