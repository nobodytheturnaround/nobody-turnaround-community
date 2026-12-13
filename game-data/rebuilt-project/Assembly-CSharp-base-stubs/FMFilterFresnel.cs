using System;
using UnityEngine;

[Serializable]
public class FMFilterFresnel
{
	public float Contribution;

	public float FresnelPower;

	public Color FresnelColor;

	public int FresnelScanlineX;

	public int FresnelScanlineY;

	public FMFilterFresnel()
	{
	}
}
