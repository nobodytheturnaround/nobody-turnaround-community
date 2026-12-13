using System;
using UnityEngine;

public class CueStrikeAnimation : MonoBehaviour
{
	private Animator animator;

	private const string animationFlagName = "Strike";

	public Vector3[] AnimatorPos;

	public float[] AnimatorTime;

	public float hitTime;

	public Action OnAnimationComplete;

	private void Awake()
	{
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
