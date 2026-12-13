using UnityEngine;
using UnityEngine.Events;

public class SquareDacneOperatingUI : MonoBehaviour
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
}
