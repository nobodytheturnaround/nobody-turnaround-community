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

	internal bool _rainday;

	internal int ContinueRainDays;

	internal bool isBaiTian;

	public bool isHuangHun;

	internal bool isNight;

	internal bool _isShowrain;

	internal float rangetime;

	internal bool RainDay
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
			// AUTOGEN RainSkyController.get_isShowRain
			return this._isShowrain;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN RainSkyController.isRain
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		PlayerConf pPVar4 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		iVar1 = pPVar4.hour;
		if (6 < iVar1) {
			if (iVar1 < 0x11) {
				return this.isBaiTian;
			}
			if (iVar1 < 0x15) {
				return this.isHuangHun;
			}
		}
		return this.isNight;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool GoSmallisCheckRain()
	{
		return default;
	}

	internal void SetRainEffect(bool timeRange)
	{
	}

	internal void Update()
	{
	}

	internal void ShowShanDian()
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN RainSkyController.OnDisable
		this.isShowRain = Cv.B(false);
		return;
		// END-AUTOGEN
	}

	public void Release()
	{
		// AUTOGEN RainSkyController.Release
		this._rainday = false;
		this.isBaiTian = false;
		this.isHuangHun = false;
		this.isNight = false;
		this.isShowRain = Cv.B(false);
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN RainSkyController.OnDestroy
		RainSkyController.Inst = null;
		return;
		// END-AUTOGEN
	}

	public RainSkyController()
	{
	}
}
