using System.Collections.Generic;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class GeneralUICanvasSize : MonoBehaviour
{
	public RectTransform[] childtransforms;

	public UICanvasSizeState sizeState;

	public Vector2 SquareScale;

	public UICanvasSizeLayoutGroup padding;

	public ContentSizeFitter.FitMode Mode;

	public float PreferredSize;

	public float MinSize;

	public UICanvasSizeComputeMode ComputeMode;

	internal List<float> widths;

	internal void FixedUpdate()
	{
	}

	public void Show()
	{
	}

	internal void Loading()
	{
	}

	internal float GetWidth()
	{
		return default;
	}

	internal void OnWidth()
	{
	}

	internal void OnHeight()
	{
	}

	internal void OnSquare()
	{
	}

	public GeneralUICanvasSize()
	{
	}
}
