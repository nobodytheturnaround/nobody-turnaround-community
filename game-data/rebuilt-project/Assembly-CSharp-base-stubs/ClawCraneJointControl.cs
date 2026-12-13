using UnityEngine;
using UnityEngine.Events;

public class ClawCraneJointControl : MonoBehaviour
{

	private Animator clawAim;

	public ClawCraneGameManager gameManager;

	[SerializeField]
	private SmallGameTriggerEnter topCollider;

	[SerializeField]
	private SmallGameTriggerEnter lowestCollider;

	[SerializeField]
	private AnimationClip down;

	private DelayAciton delayac;

	private float downTime;

	private float upTime;

	[SerializeField]
	private float obf9_1;

	[SerializeField]
	private float obf8_2;

	[SerializeField]
	private float letTime;

	[SerializeField]
	private Transform ClawTrans;

	[SerializeField]
	private Transform DollTrans;

	[SerializeField]
	private float letAng;

	private ClawCraneDoll nowDoll;

	private bool usedBottom;

	public void Init()
	{
	}

	private void OnInspection(bool isEnable)
	{
	}

	public void SetNowDoll(ClawCraneDoll doll)
	{
	}

	private void TopTrigget(Collider collider)
	{
	}

	private void PauseBottom(Collider collider)
	{
	}

	private void LowestAim()
	{
	}

	public void StopLRFDAim()
	{
	}

	public void StartJointAim()
	{
	}

	private void Judge()
	{
	}

	public void ClawDown()
	{
	}

	private void MoveToZero()
	{
	}

	public ClawCraneJointControl()
	{
	}

	private void _003CStartJointAim_003Eb__23_0()
	{
	}

	private void _003CStartJointAim_003Eb__23_1()
	{
	}

	private void _003CStartJointAim_003Eb__23_2()
	{
	}

	private void _003CJudge_003Eb__24_0()
	{
	}

	private void _003CJudge_003Eb__24_2()
	{
	}

	private void _003CJudge_003Eb__24_1()
	{
	}
}
