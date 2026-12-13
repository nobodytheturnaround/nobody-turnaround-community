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
	}

	public void KnifeAnimatorMid()
	{
	}

	public KITAnimator()
	{
	}
}
