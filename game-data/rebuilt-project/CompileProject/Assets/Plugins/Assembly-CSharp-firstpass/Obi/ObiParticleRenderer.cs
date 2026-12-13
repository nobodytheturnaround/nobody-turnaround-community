using System.Collections.Generic;
using UnityEngine;

namespace Obi
{
	[ExecuteInEditMode]
	public class ObiParticleRenderer : MonoBehaviour
	{
		public bool render;

		public Shader shader;

		public Color particleColor;

		public float radiusScale;

		private ObiActor actor;

		private List<Mesh> meshes;

		private Material material;

		private List<Vector3> vertices;

		private List<Vector3> normals;

		private List<Color> colors;

		private List<int> triangles;

		private List<Vector4> anisotropy1;

		private List<Vector4> anisotropy2;

		private List<Vector4> anisotropy3;

		private int particlesPerDrawcall;

		private int drawcallCount;

		private Vector3 particleOffset0;

		private Vector3 particleOffset1;

		private Vector3 particleOffset2;

		private Vector3 particleOffset3;

		public IEnumerable<Mesh> ParticleMeshes
		{
			get
			{
				return null;
			}
		}

		public Material ParticleMaterial
		{
			get
			{
				return null;
			}
		}

		public void Awake()
		{
		}

		public void OnEnable()
		{
		}

		public void OnDisable()
		{
		}

		private void CreateMaterialIfNeeded()
		{
		}

		private void ScenePreCull(Camera cam)
		{
		}

		private void DrawParticles()
		{
		}

		private void Apply(Mesh mesh)
		{
		}

		private void ClearMeshes()
		{
		}

		public ObiParticleRenderer()
		{
		}
	}
}
