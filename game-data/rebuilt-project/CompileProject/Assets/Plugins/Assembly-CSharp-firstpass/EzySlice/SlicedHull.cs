using UnityEngine;

namespace EzySlice
{
	public sealed class SlicedHull
	{
		private Mesh upper_hull;

		private Mesh lower_hull;

		public Mesh upperHull
		{
			get
			{
				return null;
			}
		}

		public Mesh lowerHull
		{
			get
			{
				return null;
			}
		}

		public SlicedHull(Mesh upperHull, Mesh lowerHull)
		{
		}

		public GameObject CreateUpperHull(GameObject original)
		{
			return null;
		}

		public GameObject CreateUpperHull(GameObject original, Material crossSectionMat)
		{
			return null;
		}

		public GameObject CreateLowerHull(GameObject original)
		{
			return null;
		}

		public GameObject CreateLowerHull(GameObject original, Material crossSectionMat)
		{
			return null;
		}

		public GameObject CreateUpperHull()
		{
			return null;
		}

		public GameObject CreateLowerHull()
		{
			return null;
		}

		private static GameObject CreateEmptyObject(string name, Mesh hull)
		{
			return null;
		}
	}
}
