using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class DanceData
{
	internal bool isFirst;

	internal List<int> OperationScore;

	internal int level;

	[NonSerialized]
	internal const int maxPoint = 1000;

	[NonSerialized]
	internal const int HighScore = 306;

	[NonSerialized]
	internal int[] difficultyLevelNormal;

	[NonSerialized]
	internal int[] difficultyLevelHard;

	[JsonIgnore]
	public bool IsFirst
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN DanceData.set_IsFirst
			this.isFirst = value;
			return;
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	internal int AverageScore
	{
		get
		{
			// AUTOGEN DanceData.get_AverageScore
			int iVar2 = default;
			System.Collections.Generic.List<int> pSVar1 = default;
			pSVar1 = this.OperationScore;
			iVar2 = (int)(RZInsert.GetSum(pSVar1));
			pSVar1 = this.OperationScore;
			return iVar2 / pSVar1.Count;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int PositionLevel
	{
		get
		{
			// AUTOGEN DanceData.get_PositionLevel
			PlayerDataSystem __this_00 = default;
			int iVar1 = default;
			int iVar5 = default;
			FrameWork.GameManager pFVar2 = default;
			NPCFriendShip pNVar4 = default;
			iVar5 = 0;
			pFVar2 = FrameWork.GameManager.Instance;
			pNVar4 = __this_00.GetNPCShipInfo(0x7e2c);
			if (pNVar4 != null) {
				iVar1 = (int)(pNVar4.friendship);
				if (iVar1 < 0x5a) {
					if (0x31 < iVar1) {
						return 2;
					}
					if (0x13 < iVar1) {
						return 1;
					}
				} else {
					iVar5 = 3;
				}
			}
			return iVar5;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int GetDifficultyLevel
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public bool GetHighLevel
	{
		get
		{
			// AUTOGEN DanceData.get_GetHighLevel
			int iVar1 = default;
			int iVar3 = default;
			System.Collections.Generic.List<int> pSVar2 = default;
			pSVar2 = this.OperationScore;
			iVar3 = (int)(RZInsert.GetSum(pSVar2));
			pSVar2 = this.OperationScore;
			iVar1 = (int)(pSVar2.Count);
			if (iVar3 / iVar1 < 0x129) {
				return false;
			}
			return 8 < iVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void AddPoint(float number)
	{
	}

	public void LevelUp()
	{
	}

	public DanceData()
	{
	}
}
