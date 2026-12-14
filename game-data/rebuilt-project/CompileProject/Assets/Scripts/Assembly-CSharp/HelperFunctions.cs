using UnityEngine;

public static class HelperFunctions
{
	public const float BallRadius = 0.0171f;

	public static float Table150BoundsX;

	internal const float TableBoundsX = 0.52f;

	internal const float TableBoundsZ = 1.07f;

	internal const float TableBoundsXOffset = 0.5029f;

	internal const float TableBoundsZOffset = 1.0529001f;

	public const float LessenSpeed = 0.9901f;

	public static bool GetRandomBool
	{
		get
		{
			// AUTOGEN HelperFunctions.get_GetRandomBool
			int iVar1 = default;
			iVar1 = (int)(UnityEngine.Random.Range(0, 2));
			return iVar1 == 0;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN HelperFunctions.EditorLogMessage
		return;
		// END-AUTOGEN
	}

	public static bool IsOverUI()
	{
		return default;
	}

	public static bool IsTouchPlatform()
	{
		// AUTOGEN HelperFunctions.IsTouchPlatform
		int iVar1 = default;
		iVar1 = (int)(UnityEngine.Application.platform);
		if (iVar1 == 0xb) {
			return true;
		}
		iVar1 = (int)(UnityEngine.Application.platform);
		return (long)iVar1 == 8;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static void DrawDebugRay(Vector3 startPos, Vector3 direction, Color color, float duration = 5f)
	{
	}
}
