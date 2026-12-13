using UnityEngine;

public static class HelperFunctions
{
	public const float BallRadius = 0.0171f;

	public static float Table150BoundsX;

	private const float TableBoundsX = 0.52f;

	private const float TableBoundsZ = 1.07f;

	private const float TableBoundsXOffset = 0.5029f;

	private const float TableBoundsZOffset = 1.0529001f;

	public const float LessenSpeed = 0.9901f;

	public static bool GetRandomBool
	{
		get
		{
			return default;
		}
	}

	public static Vector3 GetRandomTablePosition()
	{
		return default;
	}

	public static Vector3 GetBoundsClampedPosition(Vector3 positionToClamp)
	{
		return default;
	}

	public static bool IsInBounds(Vector3 positionToTest, bool subtractBallRadius = true)
	{
		return default;
	}

	public static bool IsBallMoving(Vector3 velocity)
	{
		return default;
	}

	public static Vector3 ZeroOutY(Vector3 vector, float customY = 0f)
	{
		return default;
	}

	public static GlobalEnums.BallType CalculateBallType(int obf6_1)
	{
		return default;
	}

	public static void EditorLogMessage(string message)
	{
	}

	public static bool IsOverUI()
	{
		return default;
	}

	public static bool IsTouchPlatform()
	{
		return default;
	}

	public static void DrawDebugRay(Vector3 startPos, Vector3 direction, Color color, float duration = 5f)
	{
	}
}
