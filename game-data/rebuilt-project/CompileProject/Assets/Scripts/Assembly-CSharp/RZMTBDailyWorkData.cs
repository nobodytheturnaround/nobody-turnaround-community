using UnityEngine;

public class RZMTBDailyWorkData : MonoBehaviour
{
	public string[] SalaryName;

	public string KPIName;

	public float SalaryNum;

	public float KPINum;

	public float AddTime;

	[HideInInspector]
	public float maxTime;

	public int maxNum
	{
		get
		{
			// AUTOGEN RZMTBDailyWorkData.get_maxNum
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar3 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pPVar3._physique;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init()
	{
		// AUTOGEN RZMTBDailyWorkData.Init
		float fVar5 = default;
		float fVar6 = default;
		MTBData pMVar2 = default;
		RZMTBGameMgr pRVar1 = default;
		pRVar1 = RZMTBGameMgr.Instance;
		if (pRVar1 != null) {
			fVar5 = (float)(pRVar1.GetWages);
			this.SalaryNum = fVar5;
			pRVar1 = RZMTBGameMgr.Instance;
			if (pRVar1 != null) {
				pMVar2 = pRVar1.Data;
				if (pMVar2 != null) {
					fVar5 = (float)(pMVar2.gameTime);
					fVar6 = (float)(((float)UnityEngine.Time.time));
					this.maxTime = fVar6 + fVar5;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void OverTimeInit()
	{
		// AUTOGEN RZMTBDailyWorkData.OverTimeInit
		RZMTBGameMgr __this_00 = default;
		float fVar4 = default;
		MTBData pMVar2 = default;
		fVar4 = (float)(((float)UnityEngine.Time.time));
		__this_00 = RZMTBGameMgr.Instance;
		if (__this_00 != null) {
			pMVar2 = __this_00.Data;
			if (pMVar2 != null) {
				this.maxTime = fVar4 + pMVar2.gameTime;
				this.KPINum = 1.2f;
				return;
			}
		}
		// END-AUTOGEN
	}

	public RZMTBDailyWorkData()
	{
	}
}
