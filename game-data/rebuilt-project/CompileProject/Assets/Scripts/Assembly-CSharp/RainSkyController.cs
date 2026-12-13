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
		// AUTOGEN RainSkyController.Awake
		bool cVar2 = default;
		RainSkyController pRVar1 = default;
		pRVar1 = RainSkyController.Inst;
		cVar2 = Cv.B((pRVar1 != null));
		if (!cVar2) {
			RainSkyController.Inst = this;
			this.DisAbleRain();
			return;
		}
		Log.Error("\u8bf7\u68c0\u67e5\u662f\u5426\u8fd8\u6709\u5176\u4ed6\u6444\u50cf\u673a\u6302\u8f7drainskycontroller\u811a\u672c");
		return;
		// END-AUTOGEN
	}

	public void CheckRainState(PlayerMapType mapType)
	{
		// AUTOGEN RainSkyController.CheckRainState
		if (this._rainday != false) {
			if ((long)mapType == 1) {
				this.OnEnable();
				return;
			}
			if (this._isShowrain != false) {
				this.isShowRain = Cv.B(false);
				return;
			}
		}
		return;
		// END-AUTOGEN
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
		// AUTOGEN RainSkyController.OnEnable
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		PlayerConf pPVar4 = default;
		if (this._rainday == false) {
			if (this._isShowrain == false) {
				return;
			}
			this.isShowRain = Cv.B(false);
			return;
		}
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) {
			if ((long)pFVar3._curmaptype != 1) {
				return;
			}
			pPVar4 = pFVar3.PlayerConf;
			if (pPVar4 != null) {
				iVar1 = (int)(pPVar4.hour);
				if (6 < iVar1) {
					if (iVar1 < 0x11) {
						this.SetRainEffect(Cv.B(this.isBaiTian));
						return;
					}
					if (iVar1 < 0x15) {
						this.SetRainEffect(Cv.B(this.isHuangHun));
						return;
					}
				}
				this.SetRainEffect(Cv.B(this.isNight));
				return;
			}
		}
		// END-AUTOGEN
	}

	public bool isRain()
	{
		// AUTOGEN RainSkyController.isRain
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		PlayerConf pPVar4 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		iVar1 = (int)(pPVar4.hour);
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
		// AUTOGEN RainSkyController.GoSmallisCheckRain
		bool cVar5 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		PlayerConf pPVar4 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		cVar5 = Cv.B((pFVar2 == null));
		if (cVar5) {
			return false;
		}
		pFVar2 = FrameWork.GameManager.Instance;
		if (pFVar2 != null) {
			pFVar3 = pFVar2.m_PlayerManager;
			if (pFVar3 == null) {
				return false;
			}
			pPVar4 = pFVar3.PlayerConf;
			if (pPVar4 != null) {
				iVar1 = (int)(pPVar4.hour);
				if (6 < iVar1) {
					if (iVar1 < 0x11) {
						return this.isBaiTian;
					}
					if (iVar1 < 0x15) {
						return this.isHuangHun;
					}
				}
				return this.isNight;
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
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
