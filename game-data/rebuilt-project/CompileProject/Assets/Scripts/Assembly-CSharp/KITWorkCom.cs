using UnityEngine;

public class KITWorkCom : MonoBehaviour
{
	public Transform CameraPos;

	public KITWorkState CurState;

	public KITAnimator com;

	public KITKnifeCtrl knifeCtrl;

	public KITSlicerCtrl slicerCtrl;

	public KITSpicesCtrl spiceCtrl;

	public void StartWork()
	{
		// AUTOGEN KITWorkCom.StartWork
		KITDishCtrl __this_00 = default;
		KITSpicesCtrl __this_01 = default;
		bool cVar7 = default;
		int iVar1 = default;
		UnityEngine.GameObject lVar9 = default;
		KITChurnCtrl pKVar3 = default;
		KITSauteCtrl pKVar4 = default;
		KITUIProgressBar pKVar6 = default;
		RZKitchen.RZKITGameManager pRVar2 = default;
		RZKitchenPanel pRVar5 = default;
		iVar1 = (int)(this.CurState);
		if ((long)iVar1 == 1) {
			pRVar2 = RZKitchen.RZKITGameManager.SP;
			if ((pRVar2 == null) || (Comma.Seq(pKVar4 = pRVar2.sauteCtrl, pKVar4 == null))) {
				throw new System.NullReferenceException();
			}
			pKVar4.wok = this.com;
			pRVar2 = RZKitchen.RZKITGameManager.SP;
			if ((pRVar2 == null) || (Comma.Seq(pKVar4 = pRVar2.sauteCtrl, pKVar4 == null))) {
				throw new System.NullReferenceException();
			}
			pKVar4.LoadData();
			lVar9 = pKVar4.gameObject;
			if (lVar9 == null) {
				throw new System.NullReferenceException();
			}
			lVar9.SetActive(true);
			pKVar4.isUpdate = true;
		} else
		if ((long)iVar1 != 2) {
			if ((long)iVar1 == 3) {
				pRVar2 = RZKitchen.RZKITGameManager.SP;
				if ((pRVar2 == null) || (Comma.Seq(pKVar3 = pRVar2.churnCtrl, pKVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pKVar3.spiceCtrl = this.spiceCtrl;
				pRVar2 = RZKitchen.RZKITGameManager.SP;
				if ((pRVar2 == null) || ((Comma.Seq(pKVar3 = pRVar2.churnCtrl, pKVar3 == null || (Comma.Seq(__this_01 = pKVar3.spiceCtrl, __this_01 == null)))))) {
					throw new System.NullReferenceException();
				}
				__this_01.Init();
			} else
			if ((long)iVar1 == 4) {
				pRVar2 = RZKitchen.RZKITGameManager.SP;
				if ((pRVar2 == null) || (Comma.Seq(__this_00 = pRVar2.dishCtrl, __this_00 == null))) {
					throw new System.NullReferenceException();
				}
				__this_00.cnt = 0;
				__this_00.isCtrl = true;
				__this_00.isDish = false;
				__this_00.isLoading = false;
				__this_00.DisplayCard();
			}
		}
		pRVar5 = RZKitchenPanel.SP;
		cVar7 = Cv.B((pRVar5 != null));
		if (!cVar7) {
			return;
		}
		pRVar5 = RZKitchenPanel.SP;
		if ((pRVar5 != null) && (Comma.Seq(pKVar6 = pRVar5.progress, pKVar6 != null))) {
			lVar9 = pKVar6.gameObject;
			if (lVar9 != null) {
				lVar9.SetActive(true);
				pKVar6.isUpdate = true;
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public KITWorkCom()
	{
	}
}
