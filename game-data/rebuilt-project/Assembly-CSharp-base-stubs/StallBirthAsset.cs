using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

public class StallBirthAsset : ScriptableObject
{


	public static string Path;

	public static string NPCPath;

	public List<StallBirthData> stallbirths;

	public StallBirthAsset(List<StallBirthNode> n)
	{
	}

	public void SaveNPCStallData()
	{
	}

	public void Save()
	{
	}

	public static StallBirthAsset Load()
	{
		return null;
	}

	public static StallBirthAsset LoadTaskNPC()
	{
		return null;
	}

	public static ETTask<StallBirthAsset> AsyncLoad()
	{
		return null;
	}

	public static ETTask<StallBirthAsset> AsyncLoadTaskNPC()
	{
		return null;
	}
}
