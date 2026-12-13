using UnityEngine;

public class AIAimSettings : ScriptableObject
{
	public int AimFineMovementCount;

	public float RotationAmountPerIteration;

	public float MaxPowerRangeScalerAggressiveCueBallToPocket;

	public float MaxPowerRangeScalerCalmCueBallToPocket;

	public float MinPowerRange;

	public float MaxPowerRangeScalerAggressiveCueBallToObjectBall;

	public float MaxPowerRangeScalerCalmCueBallToObjectBall;

	public AIPotStyle PotStyleFilter;

	public bool showEditorDebugLines;

	public AIAimSettings()
	{
	}
}
