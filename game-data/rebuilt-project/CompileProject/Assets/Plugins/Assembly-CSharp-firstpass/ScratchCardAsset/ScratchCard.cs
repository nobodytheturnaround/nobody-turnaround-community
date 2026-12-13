using ScratchCardAsset.Core;
using ScratchCardAsset.Core.Data;
using UnityEngine;

namespace ScratchCardAsset
{
	public class ScratchCard : MonoBehaviour
	{
		public enum Quality
		{
			Low = 4,
			Medium = 2,
			High = 1
		}

		public enum ScratchMode
		{
			Erase = 0,
			Restore = 1
		}

		public Camera MainCamera;

		public Transform Surface;

		public Quality RenderTextureQuality;

		public Material Eraser;

		public Material Progress;

		public Material ScratchSurface;

		public RenderTexture RenderTexture;

		public Vector2 BrushScale;

		public bool InputEnabled;

		private ScratchMode _mode;

		private ScratchCardRenderer cardRenderer;

		private ScratchCardInput cardInput;

		private Triangle triangle;

		private SpriteRenderer surfaceSpriteRenderer;

		private MeshFilter surfaceMeshFilter;

		private Renderer surfaceRenderer;

		private RectTransform surfaceRectTransform;

		private Vector2 boundsSize;

		private Vector2 imageSize;

		private bool isCanvasOverlay;

		private bool isFirstFrame;

		private int lastFrameId;

		private const string BlendOpShaderParam = "_BlendOpValue";

		public ScratchMode Mode
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool IsScratching
		{
			get
			{
				return default;
			}
		}

		public bool IsScratched
		{
			get
			{
				return default;
			}
			private set
			{
			}
		}

		private void Start()
		{
		}

		private void OnDestroy()
		{
		}

		private void Update()
		{
		}

		private void Init()
		{
		}

		private void GetScratchBounds()
		{
		}

		private void InitVariables()
		{
		}

		private void InitTriangle()
		{
		}

		private void OnScratchStart()
		{
		}

		private void OnScratchHole(Vector2 position)
		{
		}

		private void OnScratchLine(Vector2 start, Vector2 end)
		{
		}

		private Vector2 GetScratchPosition(Vector2 position)
		{
			return default;
		}

		public void FillInstantly()
		{
		}

		public void ClearInstantly()
		{
		}

		public void Clear()
		{
		}

		public void ResetRenderTexture()
		{
		}

		public void ScratchHole(Vector2 position)
		{
		}

		public void ScratchLine(Vector2 startPosition, Vector2 endPosition)
		{
		}

		public Texture2D GetScratchTexture()
		{
			return null;
		}

		public void SetScratchTexture(Texture2D texture)
		{
		}

		public ScratchCard()
		{
		}
	}
}
