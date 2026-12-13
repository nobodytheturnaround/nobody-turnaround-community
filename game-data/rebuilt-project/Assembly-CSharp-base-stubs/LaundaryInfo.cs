using System;
using System.Collections.Generic;

[Serializable]
public class LaundaryInfo
{
	public SmallGameTime time;

	public List<int> clothsID;

	public bool isGet;

	public List<int> durs;

	public LaundaryInfo()
	{
	}
}
