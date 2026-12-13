using UnityEngine;

public class SteamTool : MonoBehaviour
{
	internal bool isUpdate;

	internal float time;

	public static SteamTool Instance;

	internal void Awake()
	{
		// AUTOGEN SteamTool.Awake
		SteamTool.Instance = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN SteamTool.OnDestroy
		SteamTool.Instance = null;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public bool isEAVersion()
	{
		return default;
	}

	public void SetEAVersion()
	{
	}

	public void SetStatValueProgress(string pchName, float addValue)
	{
	}

	public void SetStatValueProgress(string pchName, int addValue)
	{
	}

	public bool GetAchievement(string pchName)
	{
		return default;
	}

	public void SetAchievement(int achieveId)
	{
	}

	public void SetAchievement(string pchName)
	{
	}

	public void SteamStoreStats()
	{
	}

	internal void Update()
	{
	}

	public SteamTool()
	{
	}
}
