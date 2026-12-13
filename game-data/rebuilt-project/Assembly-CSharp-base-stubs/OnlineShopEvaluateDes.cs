using System;
using Beebyte.Obfuscator;

[Skip]
public class OnlineShopEvaluateDes
{
	public int itemID;

	public string itemName;

	public string returnDescrip1;

	public string returnDescrip2;

	public string returnDescrip3;

	public string badDescrip1;

	public string badDescrip2;

	public string badDescrip3;

	public string midDescrip1;

	public string midDescrip2;

	public string midDescrip3;

	public string goodDescrip1;

	public string goodDescrip2;

	public string goodDescrip3;

	[NonSerialized]
	public string[] returnDescrip;

	[NonSerialized]
	public string[] badDescrip;

	[NonSerialized]
	public string[] midDescrip;

	[NonSerialized]
	public string[] goodDescrip;

	public void Init()
	{
	}

	public OnlineShopEvaluateDes()
	{
	}
}
