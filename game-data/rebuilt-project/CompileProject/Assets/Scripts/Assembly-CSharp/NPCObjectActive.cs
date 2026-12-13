using UnityEngine;

public class NPCObjectActive : MonoBehaviour
{
	public bool isDay;

	public bool isDusk;

	public bool isNight;

	public GameObject linkObj;

	public Material[] matarrays;

	public GameObject meshRender;

	public bool isRain;

	internal bool isShow;

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void CheckisActive(params object[] pars)
	{
		// AUTOGEN NPCObjectActive.CheckisActive
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		PlayerConf pPVar4 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		iVar1 = (int)(pPVar4.hour);
		if (this.isShow == false) {
			if (iVar1 - 7U < 0xe) {
				this.SetEnable(false, false);
				return;
			}
			if (0x14 < iVar1) {
				this.SetEnable(false, true);
				return;
			}
		} else {
			if (iVar1 - 7U < 10) {
				this.SetEnable(this.isDay, false);
				return;
			}
			if (iVar1 - 0x11U < 4) {
				this.SetEnable(this.isDusk, false);
				return;
			}
			if (0x14 < iVar1) {
				this.SetEnable(this.isNight, true);
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public void UpdateDay()
	{
	}

	internal void SetEnable(bool isEnable = true, bool isnight = false)
	{
	}

	public NPCObjectActive()
	{
	}
}
