using UnityEngine;

namespace UnityStandardAssets.ImageEffects
{
	[ExecuteInEditMode]
	public class ContrastEnhance : PostEffectsBase
	{
		public float intensity;

		public float threshold;

		private Material separableBlurMaterial;

		private Material contrastCompositeMaterial;

		public float blurSpread;

		public Shader separableBlurShader;

		public Shader contrastCompositeShader;

		public override bool CheckResources()
		{
			return default;
		}

		private void OnRenderImage(RenderTexture source, RenderTexture destination)
		{
		}

		public ContrastEnhance()
		{
		}
	}
}
