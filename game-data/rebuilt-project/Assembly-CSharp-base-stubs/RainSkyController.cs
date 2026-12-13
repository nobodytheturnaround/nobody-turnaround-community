using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public class RainSkyController : MonoBehaviour
{

	public static RainSkyController Inst;

	public GameObject raninEffect;

	public GameObject shandianlight;

	public bool isOpenRain;

	public Material[] materials;

	private bool _rainday;

	private int ContinueRainDays;

	private bool isBaiTian;

	public bool isHuangHun;

	private bool isNight;

	private bool _isShowrain;

	private float rangetime;

	private bool RainDay
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool isShowRain
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void EnableRain()
	{
	}

	public void DisAbleRain()
	{
	}

	public void Awake()
	{
	}

	public void CheckRainState(PlayerMapType mapType)
	{
	}

	public bool isRainDay()
	{
		return default;
	}

	public void UpdateDay()
	{
	}

	public void OnEnable()
	{
	}

	public bool isRain()
	{
		return default;
	}

	public bool GoSmallisCheckRain()
	{
		return default;
	}

	private void SetRainEffect(bool timeRange)
	{
	}

	private void Update()
	{
	}

	private void ShowShanDian()
	{
	}

	private void OnDisable()
	{
	}

	public void Release()
	{
	}

	private void OnDestroy()
	{
	}

	public RainSkyController()
	{
	}
}
