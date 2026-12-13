using System.Runtime.InteropServices;
using UnityEngine;

namespace EzySlice
{
	public static class SlicerExtensions
	{
		public static SlicedHull Slice(this GameObject obj, Plane pl, Material crossSectionMaterial = default)
		{
			return null;
		}

		public static SlicedHull Slice(this GameObject obj, Vector3 position, Vector3 direction, Material crossSectionMaterial = default)
		{
			return null;
		}

		public static SlicedHull Slice(this GameObject obj, Vector3 position, Vector3 direction, TextureRegion textureRegion, Material crossSectionMaterial = default)
		{
			return null;
		}

		public static SlicedHull Slice(this GameObject obj, Plane pl, TextureRegion textureRegion, Material crossSectionMaterial = default)
		{
			return null;
		}

		public static GameObject[] SliceInstantiate(this GameObject obj, Plane pl)
		{
			return null;
		}

		public static GameObject[] SliceInstantiate(this GameObject obj, Vector3 position, Vector3 direction)
		{
			return null;
		}

		public static GameObject[] SliceInstantiate(this GameObject obj, Vector3 position, Vector3 direction, Material crossSectionMat)
		{
			return null;
		}

		public static GameObject[] SliceInstantiate(this GameObject obj, Vector3 position, Vector3 direction, TextureRegion cuttingRegion, Material crossSectionMaterial = default)
		{
			return null;
		}

		public static GameObject[] SliceInstantiate(this GameObject obj, Plane pl, TextureRegion cuttingRegion, Material crossSectionMaterial = default)
		{
			return null;
		}
	}
}
