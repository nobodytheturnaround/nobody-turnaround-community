using System;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class ItemCarConfig
{
	public int itemID;

	public string itemName;

	public int price;

	public int purchaseTax;

	public int InsuranceFees;

	public int firstPay;

	public int loanAmount;

	public int dailyPay;

	public int day5Money;

	public int years;

	public int type;

	public string questid1;

	public string questid2;

	public string modle;

	public int fuelTank;

	public int oilWear;

	public int gaslineLable;

	public int oilprice;

	public string itemInfo;

	[JsonIgnore]
	public float floatOilPrice;

	public void Init()
	{
	}

	public ItemCarConfig()
	{
	}
}
