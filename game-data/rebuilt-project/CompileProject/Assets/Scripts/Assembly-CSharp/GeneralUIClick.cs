using UnityEngine;
using UnityEngine.EventSystems;

public class GeneralUIClick : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public void OnPointerEnter(PointerEventData eventData)
	{
		// AUTOGEN GeneralUIClick.OnPointerEnter
		bool cVar8 = default;
		BasketballGameManager pBVar6 = default;
		CARGameManager pCVar1 = default;
		DartsGameManager pDVar7 = default;
		ElectricWeldingGameManager pEVar4 = default;
		KITChopGameManager pKVar3 = default;
		PoolGameManager pPVar5 = default;
		RZSteelManager pRVar2 = default;
		pCVar1 = CARGameManager.SP;
		cVar8 = Cv.B((pCVar1 != null));
		if (cVar8) {
			pCVar1 = CARGameManager.SP;
			if (pCVar1 == null) {
				throw new System.NullReferenceException();
			}
			pCVar1.isClick = true;
		}
		pRVar2 = RZSteelManager.SP;
		cVar8 = Cv.B((pRVar2 != null));
		if (cVar8) {
			pRVar2 = RZSteelManager.SP;
			if (pRVar2 == null) {
				throw new System.NullReferenceException();
			}
			pRVar2.isClick = true;
		}
		pKVar3 = KITChopGameManager.SP;
		cVar8 = Cv.B((pKVar3 != null));
		if (cVar8) {
			pKVar3 = KITChopGameManager.SP;
			if (pKVar3 == null) {
				throw new System.NullReferenceException();
			}
			pKVar3.isClick = true;
		}
		pEVar4 = ElectricWeldingGameManager.SP;
		cVar8 = Cv.B((pEVar4 != null));
		if (cVar8) {
			pEVar4 = ElectricWeldingGameManager.SP;
			if (pEVar4 == null) {
				throw new System.NullReferenceException();
			}
			pEVar4.isClick = true;
		}
		pPVar5 = PoolGameManager.SP;
		cVar8 = Cv.B((pPVar5 != null));
		if (cVar8) {
			pPVar5 = PoolGameManager.SP;
			if (pPVar5 == null) {
				throw new System.NullReferenceException();
			}
			pPVar5.isClick = true;
		}
		pBVar6 = BasketballGameManager.SP;
		cVar8 = Cv.B((pBVar6 != null));
		if (cVar8) {
			pBVar6 = BasketballGameManager.SP;
			if (pBVar6 == null) {
				throw new System.NullReferenceException();
			}
			pBVar6.isClick = true;
		}
		pDVar7 = DartsGameManager.SP;
		cVar8 = Cv.B((pDVar7 != null));
		if (cVar8) {
			pDVar7 = DartsGameManager.SP;
			if (pDVar7 == null) {
				throw new System.NullReferenceException();
			}
			pDVar7.isClick = true;
		}
		return;
		// END-AUTOGEN
	}

	public void OnPointerExit(PointerEventData eventData)
	{
		// AUTOGEN GeneralUIClick.OnPointerExit
		bool cVar8 = default;
		BasketballGameManager pBVar6 = default;
		CARGameManager pCVar1 = default;
		DartsGameManager pDVar7 = default;
		ElectricWeldingGameManager pEVar4 = default;
		KITChopGameManager pKVar3 = default;
		PoolGameManager pPVar5 = default;
		RZSteelManager pRVar2 = default;
		pCVar1 = CARGameManager.SP;
		cVar8 = Cv.B((pCVar1 != null));
		if (cVar8) {
			pCVar1 = CARGameManager.SP;
			if (pCVar1 == null) {
				throw new System.NullReferenceException();
			}
			pCVar1.isClick = false;
		}
		pRVar2 = RZSteelManager.SP;
		cVar8 = Cv.B((pRVar2 != null));
		if (cVar8) {
			pRVar2 = RZSteelManager.SP;
			if (pRVar2 == null) {
				throw new System.NullReferenceException();
			}
			pRVar2.isClick = false;
		}
		pKVar3 = KITChopGameManager.SP;
		cVar8 = Cv.B((pKVar3 != null));
		if (cVar8) {
			pKVar3 = KITChopGameManager.SP;
			if (pKVar3 == null) {
				throw new System.NullReferenceException();
			}
			pKVar3.isClick = false;
		}
		pEVar4 = ElectricWeldingGameManager.SP;
		cVar8 = Cv.B((pEVar4 != null));
		if (cVar8) {
			pEVar4 = ElectricWeldingGameManager.SP;
			if (pEVar4 == null) {
				throw new System.NullReferenceException();
			}
			pEVar4.isClick = false;
		}
		pPVar5 = PoolGameManager.SP;
		cVar8 = Cv.B((pPVar5 != null));
		if (cVar8) {
			pPVar5 = PoolGameManager.SP;
			if (pPVar5 == null) {
				throw new System.NullReferenceException();
			}
			pPVar5.isClick = false;
		}
		pBVar6 = BasketballGameManager.SP;
		cVar8 = Cv.B((pBVar6 != null));
		if (cVar8) {
			pBVar6 = BasketballGameManager.SP;
			if (pBVar6 == null) {
				throw new System.NullReferenceException();
			}
			pBVar6.isClick = false;
		}
		pDVar7 = DartsGameManager.SP;
		cVar8 = Cv.B((pDVar7 != null));
		if (cVar8) {
			pDVar7 = DartsGameManager.SP;
			if (pDVar7 == null) {
				throw new System.NullReferenceException();
			}
			pDVar7.isClick = false;
		}
		return;
		// END-AUTOGEN
	}

	public GeneralUIClick()
	{
	}
}
