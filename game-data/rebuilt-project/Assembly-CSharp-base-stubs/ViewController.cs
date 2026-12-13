using System;
using UnityEngine;

public class ViewController : MonoBehaviour
{
	public float CameraCueDistance;

	public float CameraCueHeightOffset;

	[SerializeField]
	private Transform cueBallTransform;

	[SerializeField]
	private Camera cameraTopDown;

	[SerializeField]
	private Camera cameraBehindShot;

	public Transform ZeroPos;

	public Action<bool> OnCameraViewChange;

	private bool showingTopDown;

	private ShotProgressController shotProgressController;

	private FreeBallController freeBallController;

	public bool ShowingTopDown
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void PassDependencies(ShotProgressController shotProgressController, FreeBallController freeBallController)
	{
	}

	private void Start()
	{
	}

	public void LookAtCueBallTransform()
	{
	}

	public void CueBallCameraAim()
	{
	}

	private void FollowOver()
	{
	}

	public void PlaceBehindBall()
	{
	}

	public void ShowCameraAim()
	{
	}

	public Camera GetActiveCamera()
	{
		return null;
	}

	public ViewController()
	{
	}
}
