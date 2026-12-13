using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

public class PickNodeAsset : ScriptableObject
{

	public static string Path;

	public List<PickNodeData> picknodes;

	public PickNodeAsset(List<PickNodeConf> n)
	{
	}

	public void Save()
	{
	}

	public static PickNodeAsset Load()
	{
		return null;
	}

	public static ETTask<PickNodeAsset> AsyncLoad()
	{
		return null;
	}
}
