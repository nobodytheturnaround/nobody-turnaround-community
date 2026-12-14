using System;
using UnityEngine;

public class CueStrikeAnimation : MonoBehaviour
{
	internal Animator animator;

	internal const string animationFlagName = "Strike";

	public Vector3[] AnimatorPos;

	public float[] AnimatorTime;

	public float hitTime;

	public Action OnAnimationComplete;

	internal void Awake()
	{
		// AUTOGEN CueStrikeAnimation.Awake
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Animator>();
		this.animator = pUVar1;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void ChangeLocation(float speed)
	{
	}

	public void PlayCueStrikeAnimation(float speed)
	{
	}

	public void ResetAnimationFlag()
	{
	}

	public CueStrikeAnimation()
	{
	}
}
