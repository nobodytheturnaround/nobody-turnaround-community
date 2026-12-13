using System;
using System.Collections.Generic;
using UnityEngine;

public class PromoteController : MonoBehaviour
{



	[HideInInspector]
	public List<Promote> promotes;

	public static PromoteController instance;

	public string KeyPref
	{
		get
		{
			// AUTOGEN PromoteController.get_KeyPref
			return "promotes";
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN PromoteController.Awake
		PromoteController.instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public Promote GetPromote(PromoteType promoteType)
	{
		return null;
	}

	internal List<string> GetPackages()
	{
		return null;
	}

	public void OnApplicationPause(bool pause)
	{
		// AUTOGEN PromoteController.OnApplicationPause
		if (pause) {
			return;
		}
		this.UpdatePromotion();
		return;
		// END-AUTOGEN
	}

	internal void UpdatePromotion()
	{
	}

	internal List<string> GetInstalledApp()
	{
		return null;
	}

	internal void Reward(List<string> packages)
	{
	}

	internal bool IsRewarded(string package)
	{
		// AUTOGEN PromoteController.IsRewarded
		bool bVar1 = default;
		string key = default;
		key = System.String.Concat(package);
		bVar1 = Cv.B(CPlayerPrefs.GetBool(key, false));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void Reward(string package)
	{
	}

	internal void CacheFeature()
	{
	}

	public void ApplyPromotion(string data)
	{
	}

	internal List<Promote> GetPromotes(string data)
	{
		return null;
	}

	internal List<Promote> GetPromotes()
	{
		return null;
	}

	public void OnInstallClick(string package)
	{
	}

	public PromoteController()
	{
	}

	internal bool _003CUpdatePromotion_003Eb__9_1(Promote x)
	{
		return default;
	}

	internal bool _003CGetInstalledApp_003Eb__10_0(string x)
	{
		return default;
	}
}
