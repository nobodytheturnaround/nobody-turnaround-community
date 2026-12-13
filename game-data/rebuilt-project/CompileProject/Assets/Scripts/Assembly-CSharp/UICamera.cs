using UnityEngine;

public class UICamera : CCamera
{
	public static UICamera instance;

	public Transform screenTransform;

	public Transform botPanel;

	protected override void Awake()
	{
		// AUTOGEN UICamera.Awake
		UICamera.instance = this;
		this.Awake();
		this.UpdateScreen();
		return;
		// END-AUTOGEN
	}

	public void UpdateScreen()
	{
	}

	public UICamera()
	{
	}
}
