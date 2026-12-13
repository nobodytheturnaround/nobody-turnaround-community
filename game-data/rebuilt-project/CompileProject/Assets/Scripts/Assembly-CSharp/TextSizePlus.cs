using System.Collections.Generic;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class TextSizePlus : MonoBehaviour
{
	public Text[] graphs;

	internal List<RectTransform> rectTrans;

	public float PreferredSizeWidth;

	public UICanvasSizeLayoutGroup padding;

	internal void Init()
	{
	}

	internal void FixedUpdate()
	{
	}

	internal void Loading()
	{
		// AUTOGEN TextSizePlus.Loading
		this.SetTextSize();
		return;
		// END-AUTOGEN
	}

	internal void SetTextSize()
	{
	}

	public TextSizePlus()
	{
	}
}
