using UnityEngine.Events;

public class DetectorsInst
{
	private static DetectorsInst _inst;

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
	}

	public DetectorsInst()
	{
	}
}
