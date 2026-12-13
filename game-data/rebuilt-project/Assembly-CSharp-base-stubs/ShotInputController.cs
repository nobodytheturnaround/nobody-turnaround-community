using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class ShotInputController : MonoBehaviour
{

	private AimLineController aimLineController;

	[SerializeField]
	private GameObject cueObject;

	private GenericBallBehaviour cueBallBehaviour;

	[HideInInspector]
	public CueStrikeAnimation cueAnimation;

	private bool moveLeftAim;

	private bool moveRightAim;

	private float rotateAimSpeedTopDown;

	private float rotateAimSpeedBehindView;

	private float rotationAimSpeed;

	private ViewController viewController;

	private TurnController turnController;

	private ShotProgressController shotProgressController;

	private SoundController soundController;

	private FreeBallController freeBallController;

	private float rotatTime;

	private float nowAngle;

	private float obf8_1;

	private bool isRotate;

	private int isChange;

	private int nowChange;

	public bool GetCueObj
	{
		get
		{
			return default;
		}
	}

	public void PassDependencies(ViewController viewController, TurnController turnController, ShotProgressController shotProgressController, SoundController soundController, FreeBallController freeBallController, AimLineController aimLineController)
	{
	}

	private void Awake()
	{
	}

	public void Init()
	{
	}

	private void ResetCuePosition(bool topDownView)
	{
	}

	private void ToggleRotationSpeed(bool topDownView)
	{
	}

	private void ManageKeyControls()
	{
	}

	private void MouseRotateControls()
	{
	}

	private Vector2 MousePosToLocalPosRect()
	{
		return default;
	}

	private Vector2 CueBallPosToLocalPosRect()
	{
		return default;
	}

	private void MouseRotateAimLineUpdate()
	{
	}

	private void Rotate(float angle)
	{
	}

	private void ManageAimLineUpdate()
	{
	}

	private void RotateAim(float speed)
	{
	}

	private void ResetBallRotation()
	{
	}

	private void ActivateLine(Ray rayInfo)
	{
	}

	public void SetShotIsInProgress(bool isTrue)
	{
	}

	public void ShootSequence()
	{
	}

	public void InitLine()
	{
	}

	private void OnShootAnimationComplete()
	{
	}

	private IEnumerator EnableShotCompletionFlag()
	{
		return null;
	}

	private void Update()
	{
	}

	public ShotInputController()
	{
	}
}
