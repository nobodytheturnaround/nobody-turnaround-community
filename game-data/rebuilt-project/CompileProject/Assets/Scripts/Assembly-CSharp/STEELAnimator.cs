using UnityEngine;

public class STEELAnimator : MonoBehaviour
{
	public void OnCutSteelBar()
	{
		// AUTOGEN STEELAnimator.OnCutSteelBar
		RZSteelManager __this_00 = default;
		__this_00 = RZSteelManager.SP;
		__this_00.StartCut();
		return;
		// END-AUTOGEN
	}

	public void OnCutEnd()
	{
		// AUTOGEN STEELAnimator.OnCutEnd
		RZSteelManager __this_00 = default;
		__this_00 = RZSteelManager.SP;
		__this_00.EndCut();
		return;
		// END-AUTOGEN
	}

	public void MachineMoveAnimatorEnd()
	{
		// AUTOGEN STEELAnimator.MachineMoveAnimatorEnd
		RZSteelManager pRVar1 = default;
		RZSteelBarCtrl pRVar5 = default;
		STEELMachine pSVar2 = default;
		STEELSlicerCtrl pSVar4 = default;
		UnityEngine.Animator pUVar3 = default;
		UnityEngine.AudioSource pUVar6 = default;
		pRVar1 = RZSteelManager.SP;
		if (((pRVar1 != null) && (Comma.Seq(pSVar2 = pRVar1.machineCtrl, pSVar2 != null))) && (Comma.Seq(pUVar3 = pSVar2.MachineAnimator, pUVar3 != null))) {
			pUVar3.enabled = false;
			pSVar4 = pRVar1.slicerCtrl;
			if ((pSVar4 != null) && (Comma.Seq(pRVar5 = pSVar4.steelCtrl, pRVar5 != null))) {
				pRVar5.isUpdate = true;
				pRVar1.isCtrl = true;
				pUVar6 = pRVar1.audioCtrl;
				if (pUVar6 != null) {
					pUVar6.enabled = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void CutGoodAnimatorEnd()
	{
	}

	public STEELAnimator()
	{
	}
}
