using UnityEngine;

namespace EzySlice
{
	public struct Plane
	{
		private Vector3 m_normal;

		private float m_dist;

		public Vector3 normal
		{
			get
			{
				return default;
			}
		}

		public float dist
		{
			get
			{
				return default;
			}
		}

		public Plane(Vector3 pos, Vector3 norm)
		{ this = default(Plane); 
		}

		public Plane(Vector3 norm, float dot)
		{ this = default(Plane); 
		}

		public void Compute(Vector3 pos, Vector3 norm)
		{
		}

		public void Compute(Transform trans)
		{
		}

		public void Compute(GameObject obj)
		{
		}

		public SideOfPlane SideOf(Vector3 pt)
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
