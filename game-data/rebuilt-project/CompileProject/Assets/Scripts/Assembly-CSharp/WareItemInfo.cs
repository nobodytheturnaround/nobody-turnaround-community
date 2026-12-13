using System;
using Newtonsoft.Json;

[Serializable]
public class WareItemInfo
{
	public int num;

	public int itemmID;

	public int Durability;

	internal ItemGoodsConfig _config;

	public int purchaseNum;

	public int averageprice;

	[JsonIgnore]
	public ItemGoodsConfig config
	{
		get
		{
			// AUTOGEN WareItemInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemGoodsConfig pIVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetItemConfig(this.itemmID);
				this._config = pIVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public WareItemInfo()
	{
	}
}
