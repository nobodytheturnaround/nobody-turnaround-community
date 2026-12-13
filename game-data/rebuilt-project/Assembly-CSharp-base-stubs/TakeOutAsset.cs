using System.Collections.Generic;
using UnityEngine;

public class TakeOutAsset : ScriptableObject
{
	public static string Path;

	public List<TakeOutData> takeOutDatas;

	public TakeOutAsset(List<TakeOutFoodConfig> n)
	{
	}

	public void Save()
	{
	}

	public static TakeOutAsset Load()
	{
		return null;
	}
}
