using UnityEngine;

public class UICamera : CCamera
{
	public static UICamera instance;

	public Transform screenTransform;

	public Transform botPanel;

	protected override void Awake()
	{
	}

	public void UpdateScreen()
	{
	}

	public UICamera()
	{
	}
}
