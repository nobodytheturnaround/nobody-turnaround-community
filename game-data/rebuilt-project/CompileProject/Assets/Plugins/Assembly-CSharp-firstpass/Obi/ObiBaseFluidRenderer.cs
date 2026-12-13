using UnityEngine;
using UnityEngine.Rendering;

namespace Obi
{
	[ExecuteInEditMode]
	public abstract class ObiBaseFluidRenderer : MonoBehaviour
	{
		public ObiParticleRenderer[] particleRenderers;

		public bool autoupdate;

		protected CommandBuffer renderFluid;

		protected Camera currentCam;

		private void Awake()
		{
		}

		public void OnEnable()
		{
		}

		public void OnDisable()
		{
		}

		protected Material CreateMaterial(Shader shader)
		{
			return null;
		}

		protected virtual void Setup()
		{
		}

		protected virtual void Cleanup()
		{
		}

		public abstract void UpdateFluidRenderingCommandBuffer();

		private void DestroyCommandBuffer()
		{
		}

		private void OnPreRender()
		{
		}

		protected ObiBaseFluidRenderer()
		{
		}
	}
}
