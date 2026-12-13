using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

[ExecuteInEditMode]
public class FMColorFast : MonoBehaviour
{

	private Camera Cam;

	[HideInInspector]
	public Material material;

	public float LutContribution;

	public LutPack LutMode;

	private LutPack previousLutMode;

	public Texture2D LookupTexture;

	private Texture2D previousTexture;

	private Texture3D Converted3DLut;

	private int LutSize;

	public int PixelSize;

	public int CelCuts;

	public FMFilterBasic BasicSettings;

	public FMFilterGrain GrainSettings;

	public FMFilterVignette VignetteSettings;

	public FMFilterScanline ScanlineSettings;

	public float DebugSlider;

	public bool EnableTouchSlider;

	private bool AllowSlide;

	private void Start()
	{
	}

	private void obf8_1()
	{
	}

	private void Update()
	{
	}

	private void OnDestroy()
	{
	}

	public void SetIdentityLut()
	{
	}

	public bool ValidDimensions(Texture2D tex2d)
	{
		return default;
	}

	internal bool Convert(Texture2D lookupTexture)
	{
		return default;
	}

	private void OnRenderImage(RenderTexture source, RenderTexture destination)
	{
	}

	public void UpdateMaterialSettings()
	{
	}

	private void SetMaterial(Material _mat)
	{
	}

	private IEnumerator DebugSliderLerp(float _value)
	{
		return null;
	}

	public void Action_NextLUT()
	{
	}

	public void Action_PreviousLUT()
	{
	}

	public void ResetAllSettings()
	{
	}

	public void Action_TemplateMinimum()
	{
	}

	public void Action_TemplateToon()
	{
	}

	public void Action_TemplateMono()
	{
	}

	public void Action_TemplateContrast()
	{
	}

	public void Action_TemplateScanline()
	{
	}

	public void Action_TemplateGrid()
	{
	}

	public void Action_TemplatePixelate()
	{
	}

	public void Action_TemplateFilmGrain()
	{
	}

	public FMColorFast()
	{
	}
}
