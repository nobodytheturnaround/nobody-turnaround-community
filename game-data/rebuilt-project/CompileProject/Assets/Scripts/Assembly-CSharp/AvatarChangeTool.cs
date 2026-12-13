using System.Runtime.InteropServices;
using UnityEngine;

public static class AvatarChangeTool
{
	internal static Transform[] hips;

	public static void ChangeMainPlayerMaterial(GameObject source, string materialName, GameObject destination = default)
	{
	}

	public static void NChangeClothesModel(GameObject source, GameObject destion)
	{
	}

	public static void NChangeHeadModel(GameObject source, GameObject destion)
	{
	}

	internal static void ChangeHeadMaterial(GameObject destion, GameObject source)
	{
	}

	internal static void ChangeHeadMesh(GameObject destion, GameObject source)
	{
		// AUTOGEN AvatarChangeTool.ChangeHeadMesh
		bool cVar1 = default;
		cVar1 = Cv.B((destion == null));
		if (!cVar1) {
			cVar1 = Cv.B((source == null));
			if (!cVar1) {
				AvatarChangeTool.ChangeHeadMaterial(destion, source);
				AvatarChangeTool.RefreshMeshBones(destion, source);
			}
		}
		return;
		// END-AUTOGEN
	}

	internal static void ChangeMesh(GameObject part, GameObject source, bool isincludeMaterial = false)
	{
	}

	internal static void RefreshMeshBones(GameObject destion, GameObject source)
	{
	}

	public static void ChangeModel(GameObject source, GameObject prefab, int headindex = 1)
	{
	}
}
