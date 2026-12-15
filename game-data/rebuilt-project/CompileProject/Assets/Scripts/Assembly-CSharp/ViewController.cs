using System;
using UnityEngine;

public class ViewController : MonoBehaviour
{
	public float CameraCueDistance;

	public float CameraCueHeightOffset;

	[SerializeField]
	internal Transform cueBallTransform;

	[SerializeField]
	internal Camera cameraTopDown;

	[SerializeField]
	internal Camera cameraBehindShot;

	public Transform ZeroPos;

	public Action<bool> OnCameraViewChange;

	internal bool showingTopDown;

	internal ShotProgressController shotProgressController;

	internal FreeBallController freeBallController;

	public bool ShowingTopDown
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN ViewController.set_ShowingTopDown
			bool bVar1 = default;
			UnityEngine.GameObject lVar5 = default;
			System.Action<bool> pSVar3 = default;
			UnityEngine.Camera pUVar2 = default;
			pUVar2 = this.cameraTopDown;
			if (pUVar2 != null) {
				lVar5 = pUVar2.gameObject;
				if (lVar5 != null) {
					lVar5.SetActive(Cv.B(!Cv.B(value)));
					pUVar2 = this.cameraBehindShot;
					if (pUVar2 != null) {
						lVar5 = pUVar2.gameObject;
						if (lVar5 != null) {
							lVar5.SetActive(Cv.B(value));
							bVar1 = Cv.B(this.showingTopDown);
							if ((bVar1 != value) && (Comma.Seq(pSVar3 = this.OnCameraViewChange, pSVar3 != null))) {
								pSVar3.Invoke(bVar1);
							}
							this.showingTopDown = value;
							return;
						}
					}
				}
			}
			// END-AUTOGEN
		}
	}

	public void PassDependencies(ShotProgressController shotProgressController, FreeBallController freeBallController)
	{
		// AUTOGEN ViewController.PassDependencies
		this.shotProgressController = shotProgressController;
		this.freeBallController = freeBallController;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
		// AUTOGEN ViewController.Start
		this.ShowingTopDown = Cv.B(false);
		return;
		// END-AUTOGEN
	}

	public void LookAtCueBallTransform()
	{
	}

	public void CueBallCameraAim()
	{
	}

	internal void FollowOver()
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
		// AUTOGEN ViewController.GetActiveCamera
		if (this.showingTopDown == false) {
			return this.cameraTopDown;
		}
		return this.cameraBehindShot;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public ViewController()
	{
	}
}
