using UnityEngine;

public partial class RZDoorman : MonoBehaviour
{
	public Collider ActiveAreaCollider;

	public Collider[] SleepColliders;

	internal DoormanController doormanCtrl;

	internal bool isActive;

	internal bool isSleep;

	internal bool WorkLoading;

	internal bool isPlayWork;

	internal bool isUpdate;

	public void InitDoorman()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZDoorman.Update
		DoormanGameManager pDVar1 = default;
		DoormanController pDVar2 = default;
		pDVar1 = DoormanGameManager.SP;
		if (pDVar1 != null) {
			if ((pDVar1._IsEnable == false) || (this.isUpdate == false)) {
				return;
			}
			pDVar2 = this.doormanCtrl;
			if (pDVar2 != null) {
				if ((Cv.Z(pDVar2.curstate)) && (pDVar2.isUpdate != false)) {
					pDVar2.HandleCharacterMovement();
				}
				pDVar2 = this.doormanCtrl;
				if (pDVar2 != null) {
					if (((long)pDVar2.curstate == 2) && (this.WorkLoading != false)) {
						this.AnimaStateWorkToNormal();
					}
					this.InspectionActiveArea();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN RZDoorman.Loading
		DoormanController pDVar1 = default;
		pDVar1 = this.doormanCtrl;
		if (((long)pDVar1.curstate == 2) && (this.WorkLoading != false)) {
			this.AnimaStateWorkToNormal();
		}
		this.InspectionActiveArea();
		return;
		// END-AUTOGEN
	}

	internal void AnimaStateWorkToNormal()
	{
	}

	internal void InspectionSleep()
	{
	}

	internal void InspectionActiveArea()
	{
	}

	public bool PlayWelcomeAnimator(float angle)
	{
		return default;
	}

	internal float GetQuenceTime(float angle1, float angle2)
	{
		return default;
	}

	public void AllStop()
	{
		// AUTOGEN RZDoorman.AllStop
		DoormanController pDVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pDVar1 = this.doormanCtrl;
		if (pDVar1 != null) {
			pUVar2 = pDVar1.animator;
			pDVar1.isUpdate = false;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				this.isUpdate = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void AllContinue()
	{
		// AUTOGEN RZDoorman.AllContinue
		DoormanController pDVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pDVar1 = this.doormanCtrl;
		if (pDVar1 != null) {
			pUVar2 = pDVar1.animator;
			pDVar1.isUpdate = true;
			if (pUVar2 != null) {
				pUVar2.enabled = true;
				this.isUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN RZDoorman.OnContinue
		DoormanController __this_00 = default;
		__this_00 = this.doormanCtrl;
		__this_00.isUpdate = true;
		__this_00.SetPlayState((RZDoormanState)0);
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public RZDoorman()
	{
	}

	internal void _003CPlayWelcomeAnimator_003Eb__14_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _PlayWelcomeAnimator_b__14_0()
	{
		// AUTOGEN RZDoorman._PlayWelcomeAnimator_b__14_0
		DoormanController __this_00 = default;
		__this_00 = this.doormanCtrl;
		__this_00.SetPlayState((RZDoormanState)2);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
