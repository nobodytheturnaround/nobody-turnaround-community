using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

public class NPCBirthAsset : ScriptableObject
{




	public static string Path;

	public static string Path2;

	public static string normalpath;

	public static string richpath;

	public List<NPCBirthData> npcbirths;

	public NPCBirthAsset(List<NPCBirthNode> n, Dictionary<int, List<PathNode>> d)
	{
	}

	public void SaveNPC2()
	{
	}

	public void SaveRichNPC2()
	{
	}

	public void Save()
	{
	}

	public void SaveNormal()
	{
	}

	public static NPCBirthAsset LoadNPC2()
	{
		return null;
	}

	public static NPCBirthAsset LoadRich()
	{
		return null;
	}

	public static NPCBirthAsset Load()
	{
		return null;
	}

	public static NPCBirthAsset LoadNormal()
	{
		return null;
	}

	public static ETTask<NPCBirthAsset> AsyncLoadNPC2()
	{
		return null;
	}

	public static ETTask<NPCBirthAsset> AsyncLoadRich()
	{
		return null;
	}

	public static ETTask<NPCBirthAsset> AsyncLoad()
	{
		return null;
	}

	public static ETTask<NPCBirthAsset> AsyncLoadNormal()
	{
		return null;
	}
}
