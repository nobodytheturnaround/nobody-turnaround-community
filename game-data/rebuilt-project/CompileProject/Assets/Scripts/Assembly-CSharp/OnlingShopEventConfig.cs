using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;

[Skip]
public class OnlingShopEventConfig
{
	public int eventID;

	public int type;

	public string eventMutex;

	public string eventItemUp;

	public string eventItemDown;

	public string itemName;

	public string itmeTitle;

	[NonSerialized]
	public List<int> huchieventIdList;

	[NonSerialized]
	public List<int> upreferenceItemList;

	[NonSerialized]
	public List<int> downreferenceItemList;

	public void Init()
	{
	}

	public OnlingShopEventConfig()
	{
	}
}
