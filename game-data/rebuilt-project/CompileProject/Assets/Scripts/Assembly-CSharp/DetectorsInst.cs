using UnityEngine.Events;

public class DetectorsInst
{
	internal static DetectorsInst _inst;

	public double doubleEpsilon;

	public float floatEpsilon;

	public float vector2Epsilon;

	public float vector3Epsilon;

	public float quaternionEpsilon;

	public bool isCheckMemoryModify;

	public UnityEvent detectionEvent;

	public static DetectorsInst Inst
	{
		get
		{
			return null;
		}
	}

	public void OnCheatingDetected()
	{
		// AUTOGEN DetectorsInst.OnCheatingDetected
		UnityEngine.Events.UnityEvent pUVar1 = default;
		pUVar1 = this.detectionEvent;
		if (pUVar1 == null) {
			return;
		}
		pUVar1.Invoke();
		return;
		// END-AUTOGEN
	}

	public DetectorsInst()
	{
	}
}
