using UnityEngine;

public class GunAnimator : MonoBehaviour
{
	public Animator animator;

	public void CameraAnimatorEnd()
	{
		// AUTOGEN GunAnimator.CameraAnimatorEnd
		GunControl pGVar3 = default;
		RZGunGameManager pRVar2 = default;
		RZGunMainCamera pRVar4 = default;
		RZGunUIPanel pRVar5 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pRVar2 = RZGunGameManager.SP;
			if ((pRVar2 != null) && (Comma.Seq(pGVar3 = pRVar2.GunCtrl, pGVar3 != null))) {
				pGVar3.isUpdate = true;
				pRVar4 = pRVar2.rzgCamera;
				if (pRVar4 != null) {
					pRVar4.isUpdate = true;
					pUVar1 = pRVar4.anima;
					if (pUVar1 != null) {
						pUVar1.enabled = false;
						pRVar5 = pRVar2.UIPanel;
						if (pRVar5 != null) {
							pRVar5.isFollow = true;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void UIChangeScoreAnimatorEnd()
	{
		// AUTOGEN GunAnimator.UIChangeScoreAnimatorEnd
		UnityEngine.Animator pUVar1 = default;
		UnityEngine.GameObject uVar3 = default;
		pUVar1 = this.animator;
		uVar3 = pUVar1.gameObject;
		UnityEngine.Object.Destroy(uVar3);
		return;
		// END-AUTOGEN
	}

	public GunAnimator()
	{
	}
}
