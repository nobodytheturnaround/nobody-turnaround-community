using UnityEngine;

public class Math3D
{
	internal static Transform tempChild;

	internal static Transform tempParent;

	internal static Vector3[] positionRegister;

	internal static float[] posTimeRegister;

	internal static int positionSamplesTaken;

	internal static Quaternion[] rotationRegister;

	internal static float[] rotTimeRegister;

	public static void Init()
	{
	}

	public static Vector3 AddVectorLength(Vector3 vector, float size)
	{
		return default;
	}

	public static Vector3 SetVectorLength(Vector3 vector, float size)
	{
		return default;
	}

	public static Quaternion SubtractRotation(Quaternion B, Quaternion A)
	{
		return default;
	}

	public static bool PlanePlaneIntersection(out Vector3 linePoint, out Vector3 lineVec, Vector3 plane1Normal, Vector3 plane1Position, Vector3 plane2Normal, Vector3 plane2Position)
	{ linePoint = default; lineVec = default; linePoint = default; lineVec = default; linePoint = default; lineVec = default;
		return default;
	}

	public static bool LinePlaneIntersection(out Vector3 intersection, Vector3 linePoint, Vector3 lineVec, Vector3 planeNormal, Vector3 planePoint)
	{ intersection = default; intersection = default; intersection = default;
		return default;
	}

	public static bool LineLineIntersection(out Vector3 intersection, Vector3 linePoint1, Vector3 lineVec1, Vector3 linePoint2, Vector3 lineVec2)
	{ intersection = default; intersection = default; intersection = default;
		return default;
	}

	public static bool LineLineIntersection(out Vector3 intersection, Ray ray1, Ray ray2)
	{ intersection = default; intersection = default; intersection = default;
		return default;
	}

	public static bool ClosestPointsOnTwoLines(out Vector3 closestPointLine1, out Vector3 closestPointLine2, Vector3 linePoint1, Vector3 lineVec1, Vector3 linePoint2, Vector3 lineVec2)
	{ closestPointLine1 = default; closestPointLine2 = default; closestPointLine1 = default; closestPointLine2 = default; closestPointLine1 = default; closestPointLine2 = default;
		return default;
	}

	public static Vector3 ProjectPointOnLine(Vector3 linePoint, Vector3 lineVec, Vector3 point)
	{
		return default;
	}

	public static Vector3 ProjectPointOnLineSegment(Vector3 linePoint1, Vector3 linePoint2, Vector3 point)
	{
		return default;
	}

	public static Vector3 ProjectPointOnPlane(Vector3 planeNormal, Vector3 planePoint, Vector3 point)
	{
		return default;
	}

	public static Vector3 ProjectVectorOnPlane(Vector3 planeNormal, Vector3 vector)
	{
		return default;
	}

	public static float SignedDistancePlanePoint(Vector3 planeNormal, Vector3 planePoint, Vector3 point)
	{
		return default;
	}

	public static float SignedDotProduct(Vector3 vectorA, Vector3 vectorB, Vector3 normal)
	{
		return default;
	}

	public static float SignedVectorAngle(Vector3 referenceVector, Vector3 otherVector, Vector3 normal)
	{
		return default;
	}

	public static float AngleVectorPlane(Vector3 vector, Vector3 normal)
	{
		return default;
	}

	public static float DotProductAngle(Vector3 vec1, Vector3 vec2)
	{
		return default;
	}

	public static void PlaneFrom3Points(out Vector3 planeNormal, out Vector3 planePoint, Vector3 pointA, Vector3 pointB, Vector3 pointC)
	{ planeNormal = default; planePoint = default; planeNormal = default; planePoint = default; planeNormal = default; planePoint = default;
	}

	public static Vector3 GetForwardVector(Quaternion q)
	{
		return default;
	}

	public static Vector3 GetUpVector(Quaternion q)
	{
		return default;
	}

	public static Vector3 GetRightVector(Quaternion q)
	{
		return default;
	}

	public static Quaternion QuaternionFromMatrix(Matrix4x4 m)
	{
		return default;
	}

	public static Vector3 PositionFromMatrix(Matrix4x4 m)
	{
		return default;
	}

	public static void LookRotationExtended(ref GameObject gameObjectInOut, Vector3 alignWithVector, Vector3 alignWithNormal, Vector3 customForward, Vector3 customUp)
	{
	}

	public static void TransformWithParent(out Quaternion childRotation, out Vector3 childPosition, Quaternion parentRotation, Vector3 parentPosition, Quaternion startParentRotation, Vector3 startParentPosition, Quaternion startChildRotation, Vector3 startChildPosition)
	{ childRotation = default; childPosition = default; childRotation = default; childPosition = default; childRotation = default; childPosition = default;
	}

	public static void PreciseAlign(ref GameObject gameObjectInOut, Vector3 alignWithVector, Vector3 alignWithNormal, Vector3 alignWithPosition, Vector3 triangleForward, Vector3 triangleNormal, Vector3 trianglePosition)
	{
	}

	public static void VectorsToTransform(ref GameObject gameObjectInOut, Vector3 positionVector, Vector3 directionVector, Vector3 normalVector)
	{
	}

	public static int PointOnWhichSideOfLineSegment(Vector3 linePoint1, Vector3 linePoint2, Vector3 point)
	{
		return default;
	}

	public static float MouseDistanceToLine(Vector3 linePoint1, Vector3 linePoint2)
	{
		return default;
	}

	public static float MouseDistanceToCircle(Vector3 point, float radius)
	{
		return default;
	}

	public static bool IsLineInRectangle(Vector3 linePoint1, Vector3 linePoint2, Vector3 rectA, Vector3 rectB, Vector3 rectC, Vector3 rectD)
	{
		return default;
	}

	public static bool IsPointInRectangle(Vector3 point, Vector3 rectA, Vector3 rectC, Vector3 rectB, Vector3 rectD)
	{
		return default;
	}

	public static bool AreLineSegmentsCrossing(Vector3 pointA1, Vector3 pointA2, Vector3 pointB1, Vector3 pointB2)
	{
		return default;
	}

	public static bool LinearAcceleration(out Vector3 vector, Vector3 position, int samples)
	{ vector = default; vector = default; vector = default;
		return default;
	}

	public static float LinearFunction2DBasic(float x, float Qx, float Qy)
	{
		// AUTOGEN Math3D.LinearFunction2DBasic
		return (Qy / Qx) * x;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static float LinearFunction2DFull(float x, float Px, float Py, float Qx, float Qy)
	{
		// AUTOGEN Math3D.LinearFunction2DFull
		return ((Qy - Py) / (Qx - Px)) * (x - Px) + Py;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static float DistanceFromPoint2Ray(Vector3 point, Ray ray)
	{
		return default;
	}

	public static float DistanceFromPoint2Ray(Vector3 point, Vector3 startingPoint, Vector3 rayDirection)
	{
		return default;
	}

	public Math3D()
	{
	}
}
