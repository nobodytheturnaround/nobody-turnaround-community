using UnityEngine;

namespace EzySlice
{
	public sealed class IntersectionResult
	{
		private bool is_success;

		private readonly Triangle[] upper_hull;

		private readonly Triangle[] lower_hull;

		private readonly Vector3[] intersection_pt;

		private int upper_hull_count;

		private int lower_hull_count;

		private int intersection_pt_count;

		public Triangle[] upperHull
		{
			get
			{
				return null;
			}
		}

		public Triangle[] lowerHull
		{
			get
			{
				return null;
			}
		}

		public Vector3[] intersectionPoints
		{
			get
			{
				return null;
			}
		}

		public int upperHullCount
		{
			get
			{
				return default;
			}
		}

		public int lowerHullCount
		{
			get
			{
				return default;
			}
		}

		public int intersectionPointCount
		{
			get
			{
				return default;
			}
		}

		public bool isValid
		{
			get
			{
				return default;
			}
		}

		public IntersectionResult()
		{
		}

		public IntersectionResult AddUpperHull(Triangle tri)
		{
			return null;
		}

		public IntersectionResult AddLowerHull(Triangle tri)
		{
			return null;
		}

		public void AddIntersectionPoint(Vector3 pt)
		{
		}

		public void Clear()
		{
		}

		public void OnDebugDraw()
		{
		}

		public void OnDebugDraw(Color drawColor)
		{
		}
	}
}
