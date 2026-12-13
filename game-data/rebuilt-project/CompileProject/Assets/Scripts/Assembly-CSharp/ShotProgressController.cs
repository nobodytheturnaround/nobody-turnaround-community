using System;
using System.Collections.Generic;
using UnityEngine;

public class ShotProgressController : MonoBehaviour
{
	internal List<GenericBallBehaviour> Balls__BackingField;

	public Action OnShotOver;

	internal bool ShotIsInProgress__BackingField;

	internal bool CheckForShotCompletion__BackingField;

	public List<GenericBallBehaviour> Balls
	{
		get
		{
			return null;
		}
		private set
		{
		}
	}

	public bool ShotIsInProgress
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool CheckForShotCompletion
	{
		get
		{
			// AUTOGEN ShotProgressController.get_CheckForShotCompletion
			return this.CheckForShotCompletion;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN ShotProgressController.set_CheckForShotCompletion
			this.CheckForShotCompletion = value;
			return;
			// END-AUTOGEN
		}
	}

	internal void FixedUpdate()
	{
	}

	public void ResetShotFlags()
	{
		// AUTOGEN ShotProgressController.ResetShotFlags
		VariableDelayAction __this_00 = default;
		ViewController __this_01 = default;
		ChessToMove pCVar2 = default;
		PoolGameManager pPVar1 = default;
		this.CheckForShotCompletion = false;
		pPVar1 = PoolGameManager.SP;
		if ((pPVar1 != null) && (Comma.Seq(__this_00 = pPVar1.delayac, __this_00 != null))) {
			__this_00.ResetParameter();
			pCVar2 = pPVar1.tm_action;
			if (pCVar2 != null) {
				pCVar2.moveTime = 0.0f;
				pCVar2.isUpdate = false;
				pPVar1 = PoolGameManager.SP;
				if ((pPVar1 != null) && (Comma.Seq(__this_01 = pPVar1.viewCameraCtr, __this_01 != null))) {
					__this_01.ShowingTopDown = Cv.B(false);
					this.ShotIsInProgress = false;
					pPVar1 = PoolGameManager.SP;
					if (pPVar1 != null) {
						pPVar1.isRotate = false;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public ShotProgressController()
	{
	}
}
