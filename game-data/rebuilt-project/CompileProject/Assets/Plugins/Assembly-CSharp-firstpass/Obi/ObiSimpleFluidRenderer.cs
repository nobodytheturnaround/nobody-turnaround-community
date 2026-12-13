using UnityEngine;

namespace Obi
{
	public class ObiSimpleFluidRenderer : ObiBaseFluidRenderer
	{
		public float thicknessCutoff;

		private Material thickness_Material;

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

		public ObiSimpleFluidRenderer()
		{
		}
	}
}
