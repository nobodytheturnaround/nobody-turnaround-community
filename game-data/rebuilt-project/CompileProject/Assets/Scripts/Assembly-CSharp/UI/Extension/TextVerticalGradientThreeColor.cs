using UnityEngine;
using UnityEngine.UI;

namespace UI.Extension
{
	public class TextVerticalGradientThreeColor : BaseMeshEffect
	{
		public Color colorTop;

		public Color colorCenter;

		public Color colorBottom;

		public bool MultiplyTextColor;

		protected TextVerticalGradientThreeColor()
		{
		}

		public static Color32 Multiply(Color32 a, Color32 b)
		{
			return default;
		}

		internal void ModifyVertices(VertexHelper vh)
		{
		}

		internal UIVertex multiplyColor(UIVertex vertex, Color color)
		{
			return default;
		}

		internal UIVertex calcCenterVertex(UIVertex top, UIVertex bottom)
		{
			return default;
		}

		public override void ModifyMesh(VertexHelper vh)
		{
			// AUTOGEN UI.Extension.TextVerticalGradientThreeColor.ModifyMesh
		bool cVar1 = default;
		cVar1 = Cv.B(this.IsActive());
		if (cVar1) {
			this.ModifyVertices(vh);
		}
		return;
			// END-AUTOGEN
		}
	}
}
