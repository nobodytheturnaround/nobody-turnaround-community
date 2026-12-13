using System;
using Newtonsoft.Json;

[Serializable]
public class FriendInfo
{
	public int npcid;

	public int continusDays;

	public bool isLousu;

	internal npcBriefConfig _config;

	[JsonIgnore]
	public npcBriefConfig config
	{
		get
		{
			// AUTOGEN FriendInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			npcBriefConfig pnVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pnVar2 = __this_00.GetNpcInfo(this.npcid);
				this._config = pnVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public int GetFriendShip()
	{
		// AUTOGEN FriendInfo.GetFriendShip
		PlayerDataSystem __this_00 = default;
		int iVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		NPCFriendShip pNVar3 = default;
		iVar4 = 0;
		pFVar1 = FrameWork.GameManager.Instance;
		pNVar3 = __this_00.GetNPCShipInfo(this.npcid);
		if (pNVar3 != null) {
			iVar4 = (int)(pNVar3.friendship);
		}
		return iVar4;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public int SetFriendShip(int changeShip)
	{
		// AUTOGEN FriendInfo.SetFriendShip
		PlayerDataSystem __this_00 = default;
		int iVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		iVar3 = (int)(__this_00.SetNPCPersionShip(this.npcid, changeShip));
		return iVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public FriendInfo()
	{
	}
}
