using UnityEngine;

namespace EzySlice
{
	public struct Triangle
	{
		private readonly Vector3 m_pos_a;

		private readonly Vector3 m_pos_b;

		private readonly Vector3 m_pos_c;

		private bool m_uv_set;

		private Vector2 m_uv_a;

		private Vector2 m_uv_b;

		private Vector2 m_uv_c;

		private bool m_nor_set;

		private Vector3 m_nor_a;

		private Vector3 m_nor_b;

		private Vector3 m_nor_c;

		private bool m_tan_set;

		private Vector4 m_tan_a;

		private Vector4 m_tan_b;

		private Vector4 m_tan_c;

		public Vector3 positionA
		{
			get
			{
				return default;
			}
		}

		public Vector3 positionB
		{
			get
			{
				return default;
			}
		}

		public Vector3 positionC
		{
			get
			{
				return default;
			}
		}

		public bool hasUV
		{
			get
			{
				return default;
			}
		}

		public Vector2 uvA
		{
			get
			{
				return default;
			}
		}

		public Vector2 uvB
		{
			get
			{
				return default;
			}
		}

		public Vector2 uvC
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

		public Vector3 normalA
		{
			get
			{
				return default;
			}
		}

		public Vector3 normalB
		{
			get
			{
				return default;
			}
		}

		public Vector3 normalC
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

		public Vector4 tangentA
		{
			get
			{
				return default;
			}
		}

		public Vector4 tangentB
		{
			get
			{
				return default;
			}
		}

		public Vector4 tangentC
		{
			get
			{
				return default;
			}
		}

		public Triangle(Vector3 posa, Vector3 posb, Vector3 posc)
		{ this = default(Triangle); 
		}

		public void SetUV(Vector2 uvA, Vector2 uvB, Vector2 uvC)
		{
		}

		public void SetNormal(Vector3 norA, Vector3 norB, Vector3 norC)
		{
		}

		public void SetTangent(Vector4 tanA, Vector4 tanB, Vector4 tanC)
		{
		}

		public void ComputeTangents()
		{
		}

		public Vector3 Barycentric(Vector3 p)
		{
			return default;
		}

		public Vector2 GenerateUV(Vector3 pt)
		{
			return default;
		}

		public Vector3 GenerateNormal(Vector3 pt)
		{
			return default;
		}

		public Vector4 GenerateTangent(Vector3 pt)
		{
			return default;
		}

		public bool Split(Plane pl, IntersectionResult result)
		{
			return default;
		}

		public bool IsCW()
		{
			return default;
		}

		public static float SignedSquare(Vector3 a, Vector3 b, Vector3 c)
		{
			return default;
		}

		public void OnDebugDraw()
		{
		}

		public void OnDebugDraw(Color drawColor)
		{
		}
	}
}
