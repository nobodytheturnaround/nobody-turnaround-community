using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;

public class ClawConnectRigid : MonoBehaviour
{
	[HideInInspector]
	public ClawArm clawArm;

	[HideInInspector]
	public ClawCraneDoll triggerDoll;

	internal bool isMove;

	internal Vector3 resetRot;

	internal Vector3 nowRot;

	internal float targetTime;

	internal float startTime;

	internal Vector3 targetRot;

	internal UnityAction action;

	internal Rigidbody rigidbodyRef
	{
		get
		{
			return null;
		}
	}

	internal void Awake()
	{
	}

	public void SetTriggerDoll(ClawCraneDoll dollCom)
	{
	}

	public void SetClawArm(ClawArm _claw)
	{
	}

	internal void Update()
	{
	}

	internal void OnMove()
	{
	}

	public void OnMove(float time, float angle, UnityAction ac = default)
	{
	}

	public void StopMove()
	{
	}

	public ClawConnectRigid()
	{
	}
}
