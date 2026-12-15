using UnityEngine;

public class KITAnimator : MonoBehaviour
{
	public Animator anim;

	public bool isAwake;

	internal void Start()
	{
		// AUTOGEN KITAnimator.Start
		bool bVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar2 = this.anim;
		bVar1 = Cv.B(this.isAwake);
		pUVar2.enabled = Cv.B(bVar1);
		return;
		// END-AUTOGEN
	}

	public void KnifeAnimatorEnd()
	{
		// AUTOGEN KITAnimator.KnifeAnimatorEnd
		UnityEngine.Transform lVar2 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.parent;
			if (lVar2 != null) {
				lVar2.GetComponent<KITKnifeCtrl>();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void KnifeAnimatorMid()
	{
	}

	public KITAnimator()
	{
	}
}
