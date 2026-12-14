using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

[ExecuteInEditMode]
public class FMColorFast : MonoBehaviour
{

	internal Camera Cam;

	[HideInInspector]
	public Material material;

	public float LutContribution;

	public LutPack LutMode;

	internal LutPack previousLutMode;

	public Texture2D LookupTexture;

	internal Texture2D previousTexture;

	internal Texture3D Converted3DLut;

	internal int LutSize;

	public int PixelSize;

	public int CelCuts;

	public FMFilterBasic BasicSettings;

	public FMFilterGrain GrainSettings;

	public FMFilterVignette VignetteSettings;

	public FMFilterScanline ScanlineSettings;

	public float DebugSlider;

	public bool EnableTouchSlider;

	internal bool AllowSlide;

	internal void Start()
	{
	}

	internal void obf8_1()
	{
	}

	internal void Update()
	{
	}

	internal void OnDestroy()
	{
		// AUTOGEN FMColorFast.OnDestroy
		bool cVar2 = default;
		UnityEngine.Texture3D pUVar1 = default;
		pUVar1 = this.Converted3DLut;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			pUVar1 = this.Converted3DLut;
			UnityEngine.Object.DestroyImmediate(pUVar1);
		}
		this.Converted3DLut = null;
		return;
		// END-AUTOGEN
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

	internal void OnRenderImage(RenderTexture source, RenderTexture destination)
	{
	}

	public void UpdateMaterialSettings()
	{
	}

	internal void SetMaterial(Material _mat)
	{
	}

	internal IEnumerator DebugSliderLerp(float _value)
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
		// AUTOGEN FMColorFast.Action_TemplateMinimum
		this.ResetAllSettings();
		this.UpdateMaterialSettings();
		return;
		// END-AUTOGEN
	}

	public void Action_TemplateToon()
	{
		// AUTOGEN FMColorFast.Action_TemplateToon
		FMFilterBasic pFVar1 = default;
		FMFilterGrain pFVar2 = default;
		this.ResetAllSettings();
		pFVar1 = this.BasicSettings;
		this.CelCuts = 8;
		if (pFVar1 != null) {
			pFVar1.Saturation = 0.5f;
			pFVar2 = this.GrainSettings;
			if (pFVar2 != null) {
				pFVar2.Contribution = 0.5f;
				pFVar2 = this.GrainSettings;
				if (pFVar2 != null) {
					pFVar2.Size = 2.0f;
					this.UpdateMaterialSettings();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateMono()
	{
		// AUTOGEN FMColorFast.Action_TemplateMono
		FMFilterBasic pFVar1 = default;
		FMFilterGrain pFVar2 = default;
		this.ResetAllSettings();
		pFVar1 = this.BasicSettings;
		if (pFVar1 != null) {
			pFVar1.Saturation = (float)(-1.0);
			pFVar2 = this.GrainSettings;
			if (pFVar2 != null) {
				pFVar2.Contribution = 0.5f;
				pFVar2 = this.GrainSettings;
				if (pFVar2 != null) {
					pFVar2.Size = 2.0f;
					this.UpdateMaterialSettings();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateContrast()
	{
		// AUTOGEN FMColorFast.Action_TemplateContrast
		FMFilterBasic pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.BasicSettings;
		this.CelCuts = 4;
		pFVar1.Contrast = 0.5f;
		this.UpdateMaterialSettings();
		return;
		// END-AUTOGEN
	}

	public void Action_TemplateScanline()
	{
		// AUTOGEN FMColorFast.Action_TemplateScanline
		FMFilterScanline pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.ScanlineSettings;
		if (pFVar1 != null) {
			pFVar1.Contribution = 0.125f;
			pFVar1 = this.ScanlineSettings;
			if (pFVar1 != null) {
				pFVar1.ScanlineY = 3;
				this.UpdateMaterialSettings();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateGrid()
	{
	}

	public void Action_TemplatePixelate()
	{
		// AUTOGEN FMColorFast.Action_TemplatePixelate
		FMFilterGrain pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.GrainSettings;
		this.PixelSize = 8;
		if (pFVar1 != null) {
			pFVar1.Contribution = 0.5f;
			pFVar1 = this.GrainSettings;
			if (pFVar1 != null) {
				pFVar1.Size = 1.0f;
				this.UpdateMaterialSettings();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateFilmGrain()
	{
	}

	public FMColorFast()
	{
	}
}
