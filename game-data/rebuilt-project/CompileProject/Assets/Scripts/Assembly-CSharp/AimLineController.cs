using UnityEngine;

public class AimLineController : MonoBehaviour
{
	internal LineRenderer lineRenderer;

	internal const float LineYOffset = 0.01f;

	internal void Awake()
	{
	}

	public void MakeAimLine(Ray rayInfo)
	{
	}

	public void DeactivateLine()
	{
		// AUTOGEN AimLineController.DeactivateLine
		UnityEngine.LineRenderer pUVar1 = default;
		pUVar1 = this.lineRenderer;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	internal void obf13_1(RaycastHit aimInfo)
	{
	}

	public AimLineController()
	{
	}
}
