using System;
using UnityEngine;

[Serializable]
public class FMFilterOutline
{
	public float Contribution;

	public Color Color;

	public float NormalMult;

	public float NormalBias;

	public float DepthMult;

	public float DepthBias;

	public FMFilterOutline()
	{
	}
}
