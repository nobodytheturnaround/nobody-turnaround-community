using System;
using UnityEngine;

[Serializable]
public class FMFilterFog
{
	public float Contribution;

	public float DepthLevel;

	public float DepthClippingFar;

	public Color FogColor;

	public Color ForegroundColor;

	public FMFilterFog()
	{
	}
}
