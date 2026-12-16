using System.Collections.Generic;
using UnityEngine;

public class RepairCarCtrl : MonoBehaviour
{
	public Transform[] glassTrans;

	public Transform[] glassOldTrans;

	public Transform[] wheelTrans;

	public Transform[] wheelOldTrans;

	public Transform[] batteryTrans;

	public Transform fluidTrans;

	public Transform engineTrans;

	public Transform FrontCover;

	internal bool IsShowFrontCover;

	internal Animator frontCoverAnima;

	internal List<RepairClickCom> repairs;

	internal List<int> states;

	public void AnimatorEnd()
	{
		// AUTOGEN RepairCarCtrl.AnimatorEnd
		RepairGameManager __this_00 = default;
		RepairCamera pRVar1 = default;
		__this_00 = RepairGameManager.SP;
		if (__this_00 != null) {
			__this_00.OnContinue();
			__this_00.IsMouse = true;
			__this_00.IsRepair = false;
			__this_00.IsJugde = true;
			__this_00.isCreate = false;
			pRVar1 = __this_00.cameraCtrl;
			if (pRVar1 != null) {
				pRVar1.IsUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Init(List<int> _state)
	{
	}

	internal void InitFrontCover()
	{
	}

	public void ClickFrontCover(bool isShow)
	{
		// AUTOGEN RepairCarCtrl.ClickFrontCover
		UnityEngine.Animator pUVar1 = default;
		if (isShow) {
			if (this.IsShowFrontCover == false) {
				this.IsShowFrontCover = true;
				pUVar1 = this.frontCoverAnima;
				if (pUVar1 != null) {
					pUVar1.Play("start");
					return;
				}
				throw new System.NullReferenceException();
			}
		} else {
			if (this.IsShowFrontCover != false) {
				this.IsShowFrontCover = false;
				pUVar1 = this.frontCoverAnima;
				if (pUVar1 == null) {
					throw new System.NullReferenceException();
				}
				pUVar1.Play("end");
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void ShowFrontCover()
	{
		// AUTOGEN RepairCarCtrl.ShowFrontCover
		UnityEngine.Animator pUVar1 = default;
		if (this.IsShowFrontCover == false) {
			this.IsShowFrontCover = true;
			pUVar1 = this.frontCoverAnima;
			pUVar1.Play("start");
		}
		return;
		// END-AUTOGEN
	}

	internal void HideFrontCover()
	{
		// AUTOGEN RepairCarCtrl.HideFrontCover
		UnityEngine.Animator pUVar1 = default;
		if (this.IsShowFrontCover != false) {
			this.IsShowFrontCover = false;
			pUVar1 = this.frontCoverAnima;
			pUVar1.Play("end");
		}
		return;
		// END-AUTOGEN
	}

	public void ShowRepairOutline()
	{
	}

	public void ResetRepair(RepairClickCom com)
	{
	}

	internal void RepairsSort()
	{
	}

	internal void InitGlass()
	{
	}

	internal void InitWheel()
	{
	}

	internal void InitBattery()
	{
	}

	internal void InitFluid()
	{
	}

	internal void InitEngine()
	{
	}

	public RepairCarCtrl()
	{
	}
}
