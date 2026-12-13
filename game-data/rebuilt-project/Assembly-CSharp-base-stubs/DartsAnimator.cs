using UnityEngine;
using UnityEngine.Events;

public class DartsAnimator : MonoBehaviour
{
	private float startTime;

	private float targetTime;

	private UnityAction m_action;

	private Vector3 targetAngle;

	private Vector3 targetPos;

	private bool isPlay;

	private bool isUpdate;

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

	private Vector3 getchildloaclAngle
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
	}

	private void Update()
	{
	}

	public DartsAnimator()
	{
	}
}
