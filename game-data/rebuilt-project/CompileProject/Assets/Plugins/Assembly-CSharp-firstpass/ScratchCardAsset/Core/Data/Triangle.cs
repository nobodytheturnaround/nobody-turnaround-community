using UnityEngine;

namespace ScratchCardAsset.Core.Data
{
	public class Triangle
	{
		private readonly Vector3 v0;

		private readonly Vector3 v1;

		private readonly Vector3 v2;

		private readonly Vector2 uv0;

		private readonly Vector2 uv1;

		private readonly Vector2 uv2;

		public Triangle(Vector3 vertex0, Vector3 vertex1, Vector3 vertex2, Vector2 uv0, Vector2 uv1, Vector2 uv2)
		{
		}

		public Vector2 GetUV(Vector3 point)
		{
			return default;
		}
	}
}
