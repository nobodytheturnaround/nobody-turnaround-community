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
		// AUTOGEN GeneralUICanvasSize.FixedUpdate
		int iVar1 = default;
		if (((!Cv.Z(this.Mode)) && (Comma.Seq(iVar1 = (int)(this.sizeState), iVar1 != 0))) && ((long)iVar1 == 1)) {
			this.OnWidth();
		}
		return;
		// END-AUTOGEN
	}

	public void Show()
	{
	}

	internal void Loading()
	{
		// AUTOGEN GeneralUICanvasSize.Loading
		int iVar1 = default;
		iVar1 = (int)(this.sizeState);
		if ((iVar1 == 0) || ((long)iVar1 != 1)) {
			return;
		}
		this.OnWidth();
		return;
		// END-AUTOGEN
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
