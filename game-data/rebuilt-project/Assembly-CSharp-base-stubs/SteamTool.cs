using UnityEngine;

public class SteamTool : MonoBehaviour
{
	private bool isUpdate;

	private float time;

	public static SteamTool Instance;

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void Start()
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

	private void Update()
	{
	}

	public SteamTool()
	{
	}
}
