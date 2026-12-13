using System;
using Newtonsoft.Json;

[Serializable]
public class SmallFoodInfo
{
	public int foodId;

	public int num;

	internal ItemToolConfig _config;

	[JsonIgnore]
	public ItemToolConfig config
	{
		get
		{
			// AUTOGEN SmallFoodInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemToolConfig pIVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetToolConfig(this.foodId);
				this._config = pIVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public SmallFoodInfo()
	{
	}
}
