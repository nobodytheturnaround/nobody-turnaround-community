using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

public class TriggerNodeAsset : ScriptableObject
{

	public static string Path;

	public List<TriggerNodeData> triggerNodeConfs;

	public TriggerNodeAsset(List<TriggerNodeConf> n, List<StallBirthNode> stalllist)
	{
	}

	public void Save()
	{
	}

	public static TriggerNodeAsset Load()
	{
		return null;
	}

	public static ETTask<TriggerNodeAsset> AsyncLoad()
	{
		return null;
	}
}
