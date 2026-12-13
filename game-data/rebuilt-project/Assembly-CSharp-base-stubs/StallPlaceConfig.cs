using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class StallPlaceConfig
{
	public int placeID;

	public string placeName;

	public string saleItemType;

	public int rainSaleType;

	public int normalGoodsSales;

	public int rainGearSales;

	public int saturationMinus;

	public int saturationPlus;

	[JsonIgnore]
	public List<int> saleItemTypeList;

	public void Init()
	{
	}

	public StallPlaceConfig()
	{
	}
}
