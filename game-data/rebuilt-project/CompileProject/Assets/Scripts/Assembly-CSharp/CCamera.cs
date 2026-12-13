using System;
using UnityEngine;

public class CCamera : MonoBehaviour
{
	public bool landscape;

	public float minWidth;

	public float minHeight;

	public float maxWidth;

	public float maxHeight;

	[HideInInspector]
	public float virtualWidth;

	[HideInInspector]
	public float virtualHeight;

	internal int screenWidth;

	internal int screenHeight;

	internal float aspect;

	internal Camera cam;

	internal bool matchWidth;

	internal float width;

	internal float height;

	internal float minAspect;

	internal float maxAspect;

	public Action onScreenSizeChanged;

	protected virtual void Awake()
	{
	}

	internal void Update()
	{
		// AUTOGEN CCamera.Update
		int iVar1 = default;
		int iVar2 = default;
		iVar1 = (int)(this.screenWidth);
		iVar2 = (int)(UnityEngine.Screen.width);
		if (iVar1 == iVar2) {
			iVar1 = (int)(this.screenHeight);
			iVar2 = (int)(UnityEngine.Screen.height);
			if (iVar1 == iVar2) {
				return;
			}
		}
		this.UpdateCamera();
		return;
		// END-AUTOGEN
	}

	internal void UpdateCamera()
	{
	}

	internal void SetUpForPortrait()
	{
	}

	internal void SetUpForLandscape()
	{
	}

	public float GetHeight()
	{
		// AUTOGEN CCamera.GetHeight
		return this.height;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public float GetWidth()
	{
		// AUTOGEN CCamera.GetWidth
		return this.width;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public CCamera()
	{
	}
}
