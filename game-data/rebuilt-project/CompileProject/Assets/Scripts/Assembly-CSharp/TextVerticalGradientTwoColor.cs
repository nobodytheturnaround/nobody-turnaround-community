using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class TextVerticalGradientTwoColor : BaseMeshEffect
{
	public Color colorTop;

	public Color colorBottom;

	protected TextVerticalGradientTwoColor()
	{
	}

	internal static void setColor(List<UIVertex> verts, int index, Color32 c)
	{
	}

	internal void ModifyVertices(List<UIVertex> verts)
	{
	}

	public override void ModifyMesh(VertexHelper vh)
	{
	}
}
