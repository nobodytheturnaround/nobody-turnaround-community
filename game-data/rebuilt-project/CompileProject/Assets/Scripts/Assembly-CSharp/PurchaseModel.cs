using System;
using System.Collections.Generic;

[Serializable]
public class PurchaseModel
{
	public Dictionary<int, PurchaseGoodItem> PurchaseGoodDic;

	public PurchaseModel()
	{
	}
}
