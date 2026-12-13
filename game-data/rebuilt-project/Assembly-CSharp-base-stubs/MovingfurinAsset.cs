using System.Collections.Generic;
using UnityEngine;

public class MovingfurinAsset : ScriptableObject
{
	public static string Path;

	public List<MovingFurnitOutData> movingFurnitOutDatas;

	public MovingfurinAsset(List<MovingFurnitureConfig> n)
	{
	}

	public void Save()
	{
	}

	public static MovingfurinAsset Load()
	{
		return null;
	}
}
