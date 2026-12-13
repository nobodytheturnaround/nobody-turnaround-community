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

	private int screenWidth;

	private int screenHeight;

	private float aspect;

	private Camera cam;

	private bool matchWidth;

	private float width;

	private float height;

	private float minAspect;

	private float maxAspect;

	public Action onScreenSizeChanged;

	protected virtual void Awake()
	{
	}

	private void Update()
	{
	}

	private void UpdateCamera()
	{
	}

	private void SetUpForPortrait()
	{
	}

	private void SetUpForLandscape()
	{
	}

	public float GetHeight()
	{
		return default;
	}

	public float GetWidth()
	{
		return default;
	}

	public CCamera()
	{
	}
}
