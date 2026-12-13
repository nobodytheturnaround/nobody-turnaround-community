using System;
using Newtonsoft.Json;

[Serializable]
public class GameAchievementInfo
{
	public bool isUnlock;

	public bool isReward;

	public int configId;

	public float curValue;

	public float maxValue;

	internal GameAchievement _config;

	[JsonIgnore]
	public GameAchievement Config
	{
		get
		{
			// AUTOGEN GameAchievementInfo.get_Config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			GameAchievement pGVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pGVar2 = __this_00.GetAchievementInfo(this.configId);
				this._config = pGVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool isAllowReceiveReward()
	{
		// AUTOGEN GameAchievementInfo.isAllowReceiveReward
		GameAchievement pGVar1 = default;
		pGVar1 = this.Config;
		if (pGVar1 != null) {
			pGVar1 = this.Config;
			if ((((long)pGVar1.isSteam != 1) && (this.isUnlock != false)) && (this.isReward == false)) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public GameAchievementInfo()
	{
	}
}
