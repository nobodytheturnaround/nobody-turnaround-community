using UnityEngine;

public class CopyCamera : MonoBehaviour
{
	public Camera target;

	public bool copySize;

	internal Camera cam;

	internal void Start()
	{
		// AUTOGEN CopyCamera.Start
		UnityEngine.Camera pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Camera>();
		this.cam = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public CopyCamera()
	{
	}
}
