using System.Collections.Generic;
using UnityEngine;

public class ClawArm : MonoBehaviour
{
	private FixedJoint joint;

	private ClawConnectRigid clawConnect;

	private List<SmallGameTriggerEnter> inwall;

	private List<SmallGameTriggerEnter> obf6_1;

	private List<SmallGameTriggerEnter> extine;

	[SerializeField]
	private Transform inwallObj;

	[SerializeField]
	private Transform middleObj;

	[SerializeField]
	private Transform extineObj;

	private void Awake()
	{
	}

	private void TriggerInwall(Collider collider)
	{
	}

	private void StopTrigger(List<SmallGameTriggerEnter> list)
	{
	}

	private ClawCraneDoll SearchDollCom(Transform colliderTrans)
	{
		return null;
	}

	private void TriggerMiddle(Collider collider)
	{
	}

	private void TriggerExtine(Collider collider)
	{
	}

	public ClawArm()
	{
	}
}
