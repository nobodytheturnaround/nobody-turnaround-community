using UnityEngine;

public class ChopAnimator : MonoBehaviour
{
	public void NowAniamtorEnd()
	{
		// AUTOGEN ChopAnimator.NowAniamtorEnd
		object lVar5 = default;
		KITChopGameManager pKVar1 = default;
		RZKITChopUIPanel pRVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(pRVar2 = pKVar1.UIPanel, pRVar2 != null))) {
			pUVar3 = pRVar2.nextTipTrans;
			if (pUVar3 != null) {
				lVar5 = pUVar3.parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
					lVar5 = ((UnityEngine.Transform)lVar5).GetComponent<UnityEngine.Animator>();
					if (!Cv.Z(((UnityEngine.Animator)lVar5))) {
						((UnityEngine.Animator)lVar5).enabled = true;
						((UnityEngine.Animator)lVar5).Play("Move");
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void NextAnimatorEnd()
	{
		// AUTOGEN ChopAnimator.NextAnimatorEnd
		RZKITChopUIPanel __this_00 = default;
		KITChopGameManager pKVar1 = default;
		pKVar1 = KITChopGameManager.SP;
		__this_00.NextAnimatorEnd();
		return;
		// END-AUTOGEN
	}

	public ChopAnimator()
	{
	}
}
