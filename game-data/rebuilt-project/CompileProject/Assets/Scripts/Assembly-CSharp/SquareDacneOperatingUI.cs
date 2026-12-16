using UnityEngine;
using UnityEngine.Events;

public partial class SquareDacneOperatingUI : MonoBehaviour
{
	public Transform[] Tips;

	public Animator[] MusicalNotes;

	public Transform Music;

	internal bool isUpdate;

	public Animator NoteAnimator;

	public Animator[] EndAnimator;

	public Animator SpaceAnimator;

	internal bool operating1;

	internal bool operating2;

	public GameObject BG;

	public Transform AnText;

	internal UnityEvent m_event;

	public void Init(UnityAction action)
	{
	}

	internal void Update()
	{
		// AUTOGEN SquareDacneOperatingUI.Update
		if (this.isUpdate == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void Operating2Animator1End()
	{
		// AUTOGEN SquareDacneOperatingUI.Operating2Animator1End
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.SpaceAnimator;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pUVar1 = this.SpaceAnimator;
				if (pUVar1 != null) {
					pUVar1.enabled = true;
					pUVar1 = this.SpaceAnimator;
					if (pUVar1 != null) {
						pUVar1.Play("");
						this.operating2 = true;
						this.isUpdate = true;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void AnimatorMid()
	{
		// AUTOGEN SquareDacneOperatingUI.AnimatorMid
		this.isUpdate = true;
		this.operating1 = true;
		this.operating2 = false;
		return;
		// END-AUTOGEN
	}

	public SquareDacneOperatingUI()
	{
	}

	internal void _003CLoading_003Eb__14_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Loading_b__14_0()
	{
		// AUTOGEN SquareDacneOperatingUI._Loading_b__14_0
		UnityEngine.Events.UnityEvent pUVar1 = default;
		pUVar1 = this.m_event;
		if (pUVar1 == null) {
			return;
		}
		pUVar1.Invoke();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
