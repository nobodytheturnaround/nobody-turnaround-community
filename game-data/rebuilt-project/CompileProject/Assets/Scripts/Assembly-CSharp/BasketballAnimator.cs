using UnityEngine;

public class BasketballAnimator : MonoBehaviour
{
	internal Animator animator;

	public void OnTipEnd()
	{
		// AUTOGEN BasketballAnimator.OnTipEnd
		UnityEngine.GameObject lVar6 = default;
		BasketballGameManager pBVar1 = default;
		RZBasketballUIPanel pRVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.Events.UnityEvent pUVar4 = default;
		pBVar1 = BasketballGameManager.SP;
		if (((pBVar1 != null) && (Comma.Seq(pRVar2 = pBVar1.UIPanel, pRVar2 != null))) && (Comma.Seq(pUVar3 = pRVar2.StartTipsPanel, pUVar3 != null))) {
			lVar6 = pUVar3.gameObject;
			if (lVar6 != null) {
				lVar6.SetActive(false);
				pUVar4 = pRVar2.TipEndEvent;
				if (pUVar4 != null) {
					pUVar4.Invoke();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void BlankAnimatorEnd()
	{
		// AUTOGEN BasketballAnimator.BlankAnimatorEnd
		RZBasketballUIPanel __this_00 = default;
		BasketballGameManager pBVar1 = default;
		pBVar1 = BasketballGameManager.SP;
		__this_00.HideBlankPanel();
		return;
		// END-AUTOGEN
	}

	public void BlankAnimatorMid()
	{
		// AUTOGEN BasketballAnimator.BlankAnimatorMid
		BasketballGameManager pBVar1 = default;
		UnityEngine.Events.UnityEvent pUVar3 = default;
		pBVar1 = BasketballGameManager.SP;
		pUVar3.Invoke();
		return;
		// END-AUTOGEN
	}

	public BasketballAnimator()
	{
	}
}
