using UnityEngine;
using UnityEngine.Events;

public class DartsAnimator : MonoBehaviour
{
	internal float startTime;

	internal float targetTime;

	internal UnityAction m_action;

	internal Vector3 targetAngle;

	internal Vector3 targetPos;

	internal bool isPlay;

	internal bool isUpdate;

	public Vector3 getchildPos
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public Vector3 getPos
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public Vector3 getchildloaclPos
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal Vector3 getchildloaclAngle
	{
		set
		{
		}
	}

	public void SetPlay(float time, UnityAction action)
	{
	}

	public void OnPlay()
	{
		// AUTOGEN DartsAnimator.OnPlay
		this.isPlay = false;
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public DartsAnimator()
	{
	}
}
