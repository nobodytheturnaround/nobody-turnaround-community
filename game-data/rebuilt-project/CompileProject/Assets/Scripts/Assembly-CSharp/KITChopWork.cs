using UnityEngine;

public class KITChopWork : MonoBehaviour
{
	public Collider m_collider;

	public Transform CameraPos;

	public KITKnifeCtrl knifeCtrl;

	public KITSlicerCtrl slicerCtrl;

	public int foodstate;

	public bool isOccupied;

	public void StartWork()
	{
		// AUTOGEN KITChopWork.StartWork
		KITKnifeCtrl __this_00 = default;
		KITChopGameManager pKVar1 = default;
		KITChopGo pKVar2 = default;
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1 != null) {
			pKVar2 = pKVar1.chopGo;
			__this_00 = this.knifeCtrl;
			if (pKVar2 != null) {
				pKVar2.isKnife = false;
				pKVar2.knifeCnt = 0;
				pKVar2.isCtrl = false;
				pKVar2.knife = __this_00;
				if (__this_00 != null) {
					__this_00.Init();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnOccupied()
	{
		// AUTOGEN KITChopWork.OnOccupied
		this.isOccupied = true;
		return;
		// END-AUTOGEN
	}

	public void UnOccupied()
	{
		// AUTOGEN KITChopWork.UnOccupied
		this.isOccupied = false;
		return;
		// END-AUTOGEN
	}

	public bool JudgePutdown(KitchenFoodCfg foods)
	{
		// AUTOGEN KITChopWork.JudgePutdown
		return foods.foodType == this.foodstate;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public KITChopWork()
	{
	}
}
