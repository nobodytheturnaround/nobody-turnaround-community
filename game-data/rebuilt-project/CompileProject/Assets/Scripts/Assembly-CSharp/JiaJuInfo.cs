using System;
using Newtonsoft.Json;

[Serializable]
public class JiaJuInfo
{
	public int Id;

	public bool isDamage;

	public bool isShow;

	internal ItemJiaDianConfig _config;

	[JsonIgnore]
	public ItemJiaDianConfig config
	{
		get
		{
			// AUTOGEN JiaJuInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemJiaDianConfig pIVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetJiaDianConfig(this.Id);
				this._config = pIVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public JiaJuInfo()
	{
	}
}
