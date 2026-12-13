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
			return null;
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public Promote GetPromote(PromoteType promoteType)
	{
		return null;
	}

	private List<string> GetPackages()
	{
		return null;
	}

	public void OnApplicationPause(bool pause)
	{
	}

	private void UpdatePromotion()
	{
	}

	private List<string> GetInstalledApp()
	{
		return null;
	}

	private void Reward(List<string> packages)
	{
	}

	private bool IsRewarded(string package)
	{
		return default;
	}

	private void Reward(string package)
	{
	}

	private void CacheFeature()
	{
	}

	public void ApplyPromotion(string data)
	{
	}

	private List<Promote> GetPromotes(string data)
	{
		return null;
	}

	private List<Promote> GetPromotes()
	{
		return null;
	}

	public void OnInstallClick(string package)
	{
	}

	public PromoteController()
	{
	}

	private bool _003CUpdatePromotion_003Eb__9_1(Promote x)
	{
		return default;
	}

	private bool _003CGetInstalledApp_003Eb__10_0(string x)
	{
		return default;
	}
}
