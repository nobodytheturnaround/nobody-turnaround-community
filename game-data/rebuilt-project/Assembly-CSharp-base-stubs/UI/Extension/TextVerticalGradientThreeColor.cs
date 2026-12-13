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

		private void ModifyVertices(VertexHelper vh)
		{
		}

		private UIVertex multiplyColor(UIVertex vertex, Color color)
		{
			return default;
		}

		private UIVertex calcCenterVertex(UIVertex top, UIVertex bottom)
		{
			return default;
		}

		public override void ModifyMesh(VertexHelper vh)
		{
		}
	}
}
