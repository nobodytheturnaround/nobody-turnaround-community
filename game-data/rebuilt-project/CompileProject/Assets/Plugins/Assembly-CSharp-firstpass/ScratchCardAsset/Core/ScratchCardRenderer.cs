using UnityEngine;
using UnityEngine.Rendering;

namespace ScratchCardAsset.Core
{
	public class ScratchCardRenderer
	{
		public bool IsScratched;

		private ScratchCard scratchCard;

		private Mesh meshHole;

		private Mesh meshLine;

		private CommandBuffer commandBuffer;

		private RenderTargetIdentifier rti;

		private Bounds localBounds;

		private Vector2 imageSize;

		private const string MaskTexProperty = "_MaskTex";

		private const string MainTexProperty = "_MainTex";

		private const string SourceTexProperty = "_SourceTex";

		public ScratchCardRenderer(ScratchCard card)
		{
		}

		public void Release()
		{
		}

		public void CreateRenderTexture()
		{
		}

		private bool IsInBounds(Rect rect)
		{
			return default;
		}

		public void ScratchHole(Vector2 position)
		{
		}

		public void ScratchLine(Vector2 startPosition, Vector2 endPosition)
		{
		}

		public void FillRenderTextureWithColor(Color color)
		{
		}

		public void SetImageSize(Vector2 size)
		{
		}
	}
}
