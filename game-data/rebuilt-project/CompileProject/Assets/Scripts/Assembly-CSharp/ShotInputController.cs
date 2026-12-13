using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class ShotInputController : MonoBehaviour
{

	internal AimLineController aimLineController;

	[SerializeField]
	internal GameObject cueObject;

	internal GenericBallBehaviour cueBallBehaviour;

	[HideInInspector]
	public CueStrikeAnimation cueAnimation;

	internal bool moveLeftAim;

	internal bool moveRightAim;

	internal float rotateAimSpeedTopDown;

	internal float rotateAimSpeedBehindView;

	internal float rotationAimSpeed;

	internal ViewController viewController;

	internal TurnController turnController;

	internal ShotProgressController shotProgressController;

	internal SoundController soundController;

	internal FreeBallController freeBallController;

	internal float rotatTime;

	internal float nowAngle;

	internal float obf8_1;

	internal bool isRotate;

	internal int isChange;

	internal int nowChange;

	public bool GetCueObj
	{
		get
		{
			return default;
		}
	}

	public void PassDependencies(ViewController viewController, TurnController turnController, ShotProgressController shotProgressController, SoundController soundController, FreeBallController freeBallController, AimLineController aimLineController)
	{
		// AUTOGEN ShotInputController.PassDependencies
		this.soundController = soundController;
		this.freeBallController = freeBallController;
		this.aimLineController = aimLineController;
		this.viewController = viewController;
		this.turnController = turnController;
		this.shotProgressController = shotProgressController;
		return;
		// END-AUTOGEN
	}

	internal void Awake()
	{
	}

	public void Init()
	{
	}

	internal void ResetCuePosition(bool topDownView)
	{
	}

	internal void ToggleRotationSpeed(bool topDownView)
	{
		// AUTOGEN ShotInputController.ToggleRotationSpeed
		this.rotatTime = 0.0f;
		if (topDownView) {
			this.rotationAimSpeed = this.rotateAimSpeedTopDown;
			return;
		}
		this.rotationAimSpeed = this.rotateAimSpeedBehindView;
		return;
		// END-AUTOGEN
	}

	internal void ManageKeyControls()
	{
	}

	internal void MouseRotateControls()
	{
	}

	internal Vector2 MousePosToLocalPosRect()
	{
		return default;
	}

	internal Vector2 CueBallPosToLocalPosRect()
	{
		return default;
	}

	internal void MouseRotateAimLineUpdate()
	{
	}

	internal void Rotate(float angle)
	{
	}

	internal void ManageAimLineUpdate()
	{
	}

	internal void RotateAim(float speed)
	{
	}

	internal void ResetBallRotation()
	{
	}

	internal void ActivateLine(Ray rayInfo)
	{
	}

	public void SetShotIsInProgress(bool isTrue)
	{
		// AUTOGEN ShotInputController.SetShotIsInProgress
		bool cVar5 = default;
		AimLineController pAVar3 = default;
		ShotProgressController pSVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.LineRenderer pUVar4 = default;
		pUVar1 = this.cueObject;
		if (pUVar1 != null) {
			cVar5 = Cv.B(pUVar1.activeSelf);
			if (!cVar5) {
				return;
			}
			pSVar2 = this.shotProgressController;
			if (pSVar2 != null) {
				pSVar2.ShotIsInProgress = isTrue;
				pAVar3 = this.aimLineController;
				if ((pAVar3 != null) && (Comma.Seq(pUVar4 = pAVar3.lineRenderer, pUVar4 != null))) {
					pUVar4.enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShootSequence()
	{
	}

	public void InitLine()
	{
	}

	internal void OnShootAnimationComplete()
	{
	}

	internal IEnumerator EnableShotCompletionFlag()
	{
		return null;
	}

	internal void Update()
	{
		// AUTOGEN ShotInputController.Update
		FreeBallController pFVar3 = default;
		PoolGameManager pPVar1 = default;
		ShotProgressController pSVar2 = default;
		pPVar1 = PoolGameManager.SP;
		if (pPVar1 != null) {
			if (pPVar1.isenable == false) {
				return;
			}
			if (pPVar1.IsHit != false) {
				return;
			}
			pSVar2 = this.shotProgressController;
			if (pSVar2 != null) {
				pPVar1.ShotIsInProgress = pSVar2.ShotIsInProgress;
				pPVar1 = PoolGameManager.SP;
				pFVar3 = this.freeBallController;
				if ((pFVar3 != null) && (pPVar1 != null)) {
					pPVar1.FreeBallIsActive = pFVar3.FreeBallIsActive;
					pPVar1 = PoolGameManager.SP;
					if (pPVar1 != null) {
						if (pPVar1.isClick != false) {
							return;
						}
						pSVar2 = this.shotProgressController;
						if (pSVar2 != null) {
							if (pSVar2.ShotIsInProgress != false) {
								return;
							}
							pFVar3 = this.freeBallController;
							if (pFVar3 != null) {
								if (pFVar3.FreeBallIsActive != false) {
									return;
								}
								if (pPVar1.IsKeyboard == false) {
									this.MouseRotateControls();
									this.MouseRotateAimLineUpdate();
								} else {
									this.ManageKeyControls();
									this.ManageAimLineUpdate();
								}
								pPVar1 = PoolGameManager.SP;
								if (pPVar1 != null) {
									pPVar1.Loading();
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public ShotInputController()
	{
	}
}
