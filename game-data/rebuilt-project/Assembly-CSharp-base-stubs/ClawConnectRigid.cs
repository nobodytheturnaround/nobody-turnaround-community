using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;

public class ClawConnectRigid : MonoBehaviour
{
	[HideInInspector]
	public ClawArm clawArm;

	[HideInInspector]
	public ClawCraneDoll triggerDoll;

	private bool isMove;

	private Vector3 resetRot;

	private Vector3 nowRot;

	private float targetTime;

	private float startTime;

	private Vector3 targetRot;

	private UnityAction action;

	private Rigidbody rigidbodyRef
	{
		get
		{
			return null;
		}
	}

	private void Awake()
	{
	}

	public void SetTriggerDoll(ClawCraneDoll dollCom)
	{
	}

	public void SetClawArm(ClawArm _claw)
	{
	}

	private void Update()
	{
	}

	private void OnMove()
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
