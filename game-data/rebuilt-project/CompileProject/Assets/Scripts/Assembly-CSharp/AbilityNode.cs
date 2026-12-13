using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class AbilityNode
{
	internal int _id;

	[JsonIgnore]
	internal AbilityImproveConfig _config;

	[JsonIgnore]
	public Dictionary<AbilityNode, int> parentNodeDic;

	[NonSerialized]
	public List<AbilityNode> childNodeList;

	public int curValue;

	[JsonIgnore]
	public int Id
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[JsonIgnore]
	public AbilityImproveConfig Config
	{
		get
		{
			// AUTOGEN AbilityNode.get_Config
			FrameWork.DataManager __this_00 = default;
			int _id = default;
			AbilityImproveConfig pAVar2 = default;
			FrameWork.GameManager pFVar1 = default;
			if (this._config == null) {
				_id = (int)(this._id);
				if (_id != -1) {
					pFVar1 = FrameWork.GameManager.Instance;
					pAVar2 = __this_00.GetAbilityImproveConfig(_id);
					this._config = pAVar2;
				}
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool GetIsActive()
	{
		return default;
	}

	public bool isActiveMax()
	{
		// AUTOGEN AbilityNode.isActiveMax
		AbilityImproveConfig pAVar1 = default;
		pAVar1 = this.Config;
		return pAVar1.maxvalue <= this.curValue;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public AbilityNode()
	{
	}
}
