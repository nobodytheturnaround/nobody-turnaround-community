using UnityEngine;

public class CookVegetables : MonoBehaviour
{
	public GameObject vegetables;

	internal void Awake()
	{
		// AUTOGEN CookVegetables.Awake
		this.Refresh();
		return;
		// END-AUTOGEN
	}

	public void Refresh()
	{
		// AUTOGEN CookVegetables.Refresh
		CookInfo __this_00 = default;
		int iVar6 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		HomeSystem pHVar4 = default;
		HomeModel pHVar5 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.vegetables;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) && (Comma.Seq(pHVar4 = pFVar3.GetHomeSystem, pHVar4 != null))) && ((Comma.Seq(pHVar5 = pHVar4.model, pHVar5 != null && (Comma.Seq(__this_00 = pHVar5.cookInfo, __this_00 != null)))))) {
			iVar6 = (int)(__this_00.GetCookItemCount());
			if (pUVar1 != null) {
				pUVar1.SetActive(Cv.B(0 < iVar6));
				return;
			}
		}
		// END-AUTOGEN
	}

	public CookVegetables()
	{
	}
}
