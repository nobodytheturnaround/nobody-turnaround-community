using UnityEngine;

namespace UnityStandardAssets.ImageEffects
{
	[ExecuteInEditMode]
	public class PostEffectsBase : MonoBehaviour
	{
		protected bool supportHDRTextures;

		protected bool supportDX11;

		protected bool isSupported;

		protected Material CheckShaderAndCreateMaterial(Shader s, Material m2Create)
		{
			return null;
		}

		protected Material CreateMaterial(Shader s, Material m2Create)
		{
			return null;
		}

		private void OnEnable()
		{
		}

		protected bool CheckSupport()
		{
			return default;
		}

		public virtual bool CheckResources()
		{
			return default;
		}

		protected void Start()
		{
		}

		protected bool CheckSupport(bool needDepth)
		{
			return default;
		}

		protected bool CheckSupport(bool needDepth, bool needHdr)
		{
			return default;
		}

		public bool Dx11Support()
		{
			return default;
		}

		protected void ReportAutoDisable()
		{
		}

		private bool CheckShader(Shader s)
		{
			return default;
		}

		protected void NotSupported()
		{
		}

		protected void DrawBorder(RenderTexture dest, Material material)
		{
		}

		public PostEffectsBase()
		{
		}
	}
}
