using UnityEngine;

namespace EzySlice
{
	public sealed class Intersector
	{
		public static bool Intersect(Plane pl, Line ln, out Vector3 q)
		{ q = default; q = default; q = default;
			return default;
		}

		public static bool Intersect(Plane pl, Vector3 a, Vector3 b, out Vector3 q)
		{ q = default; q = default; q = default;
			return default;
		}

		public static float TriArea2D(float x1, float y1, float x2, float y2, float x3, float y3)
		{
			return default;
		}

		public static void Intersect(Plane pl, Triangle tri, IntersectionResult result)
		{
		}

		public Intersector()
		{
		}
	}
}
