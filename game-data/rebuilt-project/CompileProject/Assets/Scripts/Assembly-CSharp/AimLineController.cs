using UnityEngine;

public class AimLineController : MonoBehaviour
{
	internal LineRenderer lineRenderer;

	internal const float LineYOffset = 0.01f;

	internal void Awake()
	{
		// AUTOGEN AimLineController.Awake
		UnityEngine.Transform lVar2 = default;
		UnityEngine.LineRenderer pUVar3 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.Find("LineCueBallToDirection");
			if (lVar2 != null) {
				pUVar3 = lVar2.GetComponent<UnityEngine.LineRenderer>();
				this.lineRenderer = pUVar3;
				return;
			}
		}
		// END-AUTOGEN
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
