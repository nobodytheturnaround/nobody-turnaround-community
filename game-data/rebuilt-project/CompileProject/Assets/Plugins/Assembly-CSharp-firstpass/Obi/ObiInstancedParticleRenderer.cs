using System.Collections.Generic;
using UnityEngine;

namespace Obi
{
	[ExecuteInEditMode]
	public class ObiInstancedParticleRenderer : MonoBehaviour
	{
		public bool render;

		public Mesh mesh;

		public Material material;

		public Vector3 instanceScale;

		private ObiActor actor;

		private List<Matrix4x4> matrices;

		private List<Vector4> colors;

		private MaterialPropertyBlock mpb;

		private int meshesPerBatch;

		private int batchCount;

		public void Awake()
		{
		}

		public void OnEnable()
		{
		}

		public void OnDisable()
		{
		}

		private void ScenePreCull(Camera cam)
		{
		}

		public ObiInstancedParticleRenderer()
		{
		}
	}
}
