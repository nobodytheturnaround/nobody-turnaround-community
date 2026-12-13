using UnityEngine;

[ExecuteInEditMode]
public class FastSSAO : MonoBehaviour
{
	public float Intensity;

	public float BlurAmount;

	public float Radius;

	public float Area;

	public bool FastMode;

	public Material material;

	private Camera cam;

	private static readonly int blurTexString;

	private static readonly int instensityString;

	private static readonly int blurAmountString;

	private static readonly int radiusString;

	private static readonly int areaString;

	private static readonly string fastKeyword;

	private void Awake()
	{
	}

	private void OnRenderImage(RenderTexture source, RenderTexture destination)
	{
	}

	public FastSSAO()
	{
	}
}
