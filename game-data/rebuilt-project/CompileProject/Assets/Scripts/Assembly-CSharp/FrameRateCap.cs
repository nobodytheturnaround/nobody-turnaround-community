using UnityEngine;

public class FrameRateCap : MonoBehaviour
{
	public int TargetFPS;

	internal void Start()
	{
		// AUTOGEN FrameRateCap.Start
		int iVar1 = default;
		iVar1 = (int)(this.TargetFPS);
		UnityEngine.Application.targetFrameRate = iVar1;
		return;
		// END-AUTOGEN
	}

	public FrameRateCap()
	{
	}
}
