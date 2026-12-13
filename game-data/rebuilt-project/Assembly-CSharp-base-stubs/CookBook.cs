using System;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class CookBook
{
	public int cookID;

	public string itemName;

	public int type;

	public int sellPrice;

	public string recipe;

	public int needTime;

	public int weight;

	public int tastePoint;

	public int specialty;

	public int specialtyPoint;

	public int specialtyWeight;

	public string itemInfo;

	public int masteryGain;

	public int unlockExp;

	[JsonIgnore]
	public int[] recipeList;

	public void Init()
	{
	}

	public CookBook()
	{
	}
}
