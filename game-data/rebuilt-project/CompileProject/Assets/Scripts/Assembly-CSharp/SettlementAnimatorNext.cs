using UnityEngine;

public class SettlementAnimatorNext : MonoBehaviour
{
	public Animator com;

	public Animator com2;

	internal void Start()
	{
		// AUTOGEN SettlementAnimatorNext.Start
		bool cVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.com;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			pUVar1 = this.com;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = false;
		}
		pUVar1 = this.com2;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			pUVar1 = this.com2;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = false;
		}
		return;
		// END-AUTOGEN
	}

	public void PlayNextAnimator()
	{
	}

	public void PlayOver()
	{
	}

	public SettlementAnimatorNext()
	{
	}
}
