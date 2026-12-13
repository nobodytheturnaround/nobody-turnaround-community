using System;
using System.Collections.Generic;
using UnityEngine;

namespace EzySlice
{
	public sealed class Triangulator
	{
		internal struct Mapped2D
		{
			private readonly Vector3 original;

			private readonly Vector2 mapped;

			public Vector2 mappedValue
			{
				get
				{
					return default;
				}
			}

			public Vector3 originalValue
			{
				get
				{
					return default;
				}
			}

			public Mapped2D(Vector3 newOriginal, Vector3 u, Vector3 v)
			{ this = default(Mapped2D); 
			}
		}


		public static bool MonotoneChain(List<Vector3> vertices, Vector3 normal, out List<Triangle> tri)
		{ tri = default; tri = default; tri = default;
			return default;
		}

		public static bool MonotoneChain(List<Vector3> vertices, Vector3 normal, out List<Triangle> tri, TextureRegion texRegion)
		{ tri = default; tri = default; tri = default;
			return default;
		}

		public Triangulator()
		{
		}
	}
}
