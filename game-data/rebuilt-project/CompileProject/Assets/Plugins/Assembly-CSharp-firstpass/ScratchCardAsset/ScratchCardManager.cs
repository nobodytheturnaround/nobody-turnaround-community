using UnityEngine;

namespace ScratchCardAsset
{
	public class ScratchCardManager : MonoBehaviour
	{
		public enum ScratchCardRenderType
		{
			MeshRenderer = 0,
			SpriteRenderer = 1,
			CanvasRenderer = 2
		}

		public Camera MainCamera;

		public ScratchCardRenderType RenderType;

		public Sprite ScratchSurfaceSprite;

		public bool ScratchSurfaceSpriteHasAlpha;

		public float MaskProgressCutOffValue;

		public Texture EraseTexture;

		public Vector2 EraseTextureScale;

		public bool InputEnabled;

		public ScratchCard Card;

		public ScratchCard.ScratchMode Mode;

		public EraseProgress Progress;

		public GameObject MeshCard;

		public GameObject SpriteCard;

		public GameObject ImageCard;

		public Shader MaskShader;

		public Shader BrushShader;

		public Shader MaskProgressShader;

		public Shader MaskProgressCutOffShader;

		private Material eraserMaterial;

		private const string MaskProgressCutOffField = "_CutOff";

		private void Awake()
		{
		}

		public void SetEraseTexture(Texture texture)
		{
		}

		public void ResetScratchCard()
		{
		}

		public ScratchCardManager()
		{
		}
	}
}
