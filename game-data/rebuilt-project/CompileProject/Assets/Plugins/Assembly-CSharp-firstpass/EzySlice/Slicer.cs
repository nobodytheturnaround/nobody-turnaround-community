using System.Collections.Generic;
using UnityEngine;

namespace EzySlice
{
	public sealed class Slicer
	{
		internal class SlicedSubmesh
		{
			public readonly List<Triangle> upperHull;

			public readonly List<Triangle> lowerHull;

			public bool hasUV
			{
				get
				{
					return default;
				}
			}

			public bool hasNormal
			{
				get
				{
					return default;
				}
			}

			public bool hasTangent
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

			public SlicedSubmesh()
			{
			}
		}

		public static SlicedHull Slice(GameObject obj, Plane pl, TextureRegion crossRegion, Material crossMaterial)
		{
			return null;
		}

		public static SlicedHull Slice(Mesh sharedMesh, Plane pl, TextureRegion region, int crossIndex)
		{
			return null;
		}

		private static SlicedHull CreateFrom(SlicedSubmesh[] meshes, List<Triangle> cross, int crossSectionIndex)
		{
			return null;
		}

		private static Mesh CreateUpperHull(SlicedSubmesh[] mesh, int total, List<Triangle> crossSection, int crossSectionIndex)
		{
			return null;
		}

		private static Mesh CreateLowerHull(SlicedSubmesh[] mesh, int total, List<Triangle> crossSection, int crossSectionIndex)
		{
			return null;
		}

		private static Mesh CreateHull(SlicedSubmesh[] meshes, int total, List<Triangle> crossSection, int crossIndex, bool isUpper)
		{
			return null;
		}

		private static List<Triangle> CreateFrom(List<Vector3> intPoints, Vector3 planeNormal, TextureRegion region)
		{
			return null;
		}

		public Slicer()
		{
		}
	}
}
