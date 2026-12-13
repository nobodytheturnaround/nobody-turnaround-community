using System;
using Newtonsoft.Json;

[Serializable]
public class OrderInfo
{
	internal ItemStallConfig _config;

	public int jianshu;

	public float totalPrice;

	public int day;

	public int orderid;

	public int totalnum;

	public int itemid;

	public int totalday;

	[JsonIgnore]
	public ItemStallConfig config
	{
		get
		{
			// AUTOGEN OrderInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemStallConfig pIVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetItemStallConfig(this.itemid);
				this._config = pIVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public OrderInfo()
	{
	}
}
