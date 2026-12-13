using UnityEngine;

namespace Obi
{
	public class ObiFluidRenderer : ObiBaseFluidRenderer
	{
		public float blurRadius;

		public float thicknessCutoff;

		private Material depth_BlurMaterial;

		private Material normal_ReconstructMaterial;

		private Material thickness_Material;

		private Color thicknessBufferClear;

		public Material colorMaterial;

		public Material fluidMaterial;

		protected override void Setup()
		{
		}

		protected override void Cleanup()
		{
		}

		public override void UpdateFluidRenderingCommandBuffer()
		{
		}

		public ObiFluidRenderer()
		{
		}
	}
}
