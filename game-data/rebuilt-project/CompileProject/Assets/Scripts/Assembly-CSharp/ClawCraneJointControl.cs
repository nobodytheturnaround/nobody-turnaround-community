using UnityEngine;
using UnityEngine.Events;

public partial class ClawCraneJointControl : MonoBehaviour
{

	internal Animator clawAim;

	public ClawCraneGameManager gameManager;

	[SerializeField]
	internal SmallGameTriggerEnter topCollider;

	[SerializeField]
	internal SmallGameTriggerEnter lowestCollider;

	[SerializeField]
	internal AnimationClip down;

	internal DelayAciton delayac;

	internal float downTime;

	internal float upTime;

	[SerializeField]
	internal float obf9_1;

	[SerializeField]
	internal float obf8_2;

	[SerializeField]
	internal float letTime;

	[SerializeField]
	internal Transform ClawTrans;

	[SerializeField]
	internal Transform DollTrans;

	[SerializeField]
	internal float letAng;

	internal ClawCraneDoll nowDoll;

	internal bool usedBottom;

	public void Init()
	{
	}

	internal void OnInspection(bool isEnable)
	{
	}

	public void SetNowDoll(ClawCraneDoll doll)
	{
	}

	internal void TopTrigget(Collider collider)
	{
		// AUTOGEN ClawCraneJointControl.TopTrigget
		bool cVar1 = default;
		UnityEngine.Transform lVar3 = default;
		if (collider != null) {
			lVar3 = collider.transform;
			if (lVar3 != null) {
				cVar1 = Cv.B(lVar3.CompareTag("Ball"));
				if (!cVar1) {
					lVar3 = collider.transform;
					if (lVar3 == null) {
						throw new System.NullReferenceException();
					}
					cVar1 = Cv.B(lVar3.CompareTag("Finish"));
					if (!cVar1) {
						return;
					}
				}
				this.LowestAim();
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal void PauseBottom(Collider collider)
	{
		// AUTOGEN ClawCraneJointControl.PauseBottom
		bool cVar1 = default;
		UnityEngine.Transform lVar3 = default;
		if (collider != null) {
			lVar3 = collider.transform;
			if (lVar3 != null) {
				cVar1 = Cv.B(lVar3.CompareTag("Cushion"));
				if (cVar1) {
					this.LowestAim();
				}
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void LowestAim()
	{
	}

	public void StopLRFDAim()
	{
	}

	public void StartJointAim()
	{
	}

	internal void Judge()
	{
	}

	public void ClawDown()
	{
	}

	internal void MoveToZero()
	{
	}

	public ClawCraneJointControl()
	{
	}

	internal void _003CStartJointAim_003Eb__23_0()
	{
	}

	internal void _003CStartJointAim_003Eb__23_1()
	{
	}

	internal void _003CStartJointAim_003Eb__23_2()
	{
	}

	internal void _003CJudge_003Eb__24_0()
	{
	}

	internal void _003CJudge_003Eb__24_2()
	{
	}

	internal void _003CJudge_003Eb__24_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _StartJointAim_b__23_0()
	{
	}

	internal void _StartJointAim_b__23_1()
	{
	}

	internal void _StartJointAim_b__23_2()
	{
		// AUTOGEN ClawCraneJointControl._StartJointAim_b__23_2
		this.Judge();
		return;
		// END-AUTOGEN
	}

	internal void _Judge_b__24_0()
	{
	}

	internal void _Judge_b__24_2()
	{
	}

	internal void _Judge_b__24_1()
	{
		// AUTOGEN ClawCraneJointControl._Judge_b__24_1
		ClawCraneGameManager pCVar1 = default;
		pCVar1 = this.gameManager;
		pCVar1.isHold = true;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
