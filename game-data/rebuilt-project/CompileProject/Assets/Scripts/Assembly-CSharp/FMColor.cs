using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

[ExecuteInEditMode]
public class FMColor : MonoBehaviour
{

	public FMColorMode Mode;

	internal Camera Cam;

	[HideInInspector]
	public Material material;

	[HideInInspector]
	public Material FXAAMat;

	public float LutContribution;

	public LutPack LutMode;

	internal LutPack previousLutMode;

	public int PaintRadius;

	public int PaintBlurLevel;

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

	public FMFilterFresnel FresnelSettings;

	public FMFilterFog FogSettings;

	public FMFilterOutline OutlineSettings;

	public FMFilterFXAA FXAASettings;

	public float DebugSlider;

	public bool EnableTouchSlider;

	internal bool AllowSlide;

	public bool IgnoreSkybox;

	internal DepthTextureMode CamDepthTextureMode;

	internal string TargetShaderName;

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
		// AUTOGEN FMColor.OnDestroy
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
		// AUTOGEN FMColor.Action_TemplateMinimum
		this.ResetAllSettings();
		this.UpdateMaterialSettings();
		return;
		// END-AUTOGEN
	}

	public void Action_TemplateToon()
	{
		// AUTOGEN FMColor.Action_TemplateToon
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
		// AUTOGEN FMColor.Action_TemplateMono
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
		// AUTOGEN FMColor.Action_TemplateContrast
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
		// AUTOGEN FMColor.Action_TemplateScanline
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
		// AUTOGEN FMColor.Action_TemplatePixelate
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

	public void Action_TemplateFresnelScanline()
	{
		// AUTOGEN FMColor.Action_TemplateFresnelScanline
		FMFilterFresnel pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.FresnelSettings;
		if (pFVar1 != null) {
			pFVar1.Contribution = 1.0f;
			pFVar1 = this.FresnelSettings;
			if (pFVar1 != null) {
				pFVar1.FresnelPower = 5.0f;
				pFVar1 = this.FresnelSettings;
				if (pFVar1 != null) {
					pFVar1.FresnelScanlineY = 2;
					this.UpdateMaterialSettings();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateFresnelColor()
	{
		// AUTOGEN FMColor.Action_TemplateFresnelColor
		FMFilterFresnel pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.FresnelSettings;
		if (pFVar1 != null) {
			pFVar1.Contribution = 1.0f;
			pFVar1 = this.FresnelSettings;
			if (pFVar1 != null) {
				pFVar1.FresnelPower = 5.0f;
				this.UpdateMaterialSettings();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateFresnelGrid()
	{
		// AUTOGEN FMColor.Action_TemplateFresnelGrid
		FMFilterFresnel pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.FresnelSettings;
		if (pFVar1 != null) {
			pFVar1.Contribution = 1.0f;
			pFVar1 = this.FresnelSettings;
			if (pFVar1 != null) {
				pFVar1.FresnelPower = 5.0f;
				pFVar1 = this.FresnelSettings;
				if (pFVar1 != null) {
					pFVar1.FresnelScanlineX = 2;
					pFVar1 = this.FresnelSettings;
					if (pFVar1 != null) {
						pFVar1.FresnelScanlineY = 2;
						this.UpdateMaterialSettings();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateOutline()
	{
		// AUTOGEN FMColor.Action_TemplateOutline
		FMFilterOutline pFVar1 = default;
		this.ResetAllSettings();
		pFVar1 = this.OutlineSettings;
		if (pFVar1 != null) {
			pFVar1.Contribution = 1.0f;
			pFVar1 = this.OutlineSettings;
			if (pFVar1 != null) {
				pFVar1.NormalMult = 4.0f;
				pFVar1 = this.OutlineSettings;
				if (pFVar1 != null) {
					pFVar1.NormalBias = 2.0f;
					pFVar1 = this.OutlineSettings;
					if (pFVar1 != null) {
						pFVar1.DepthMult = 4.0f;
						pFVar1 = this.OutlineSettings;
						if (pFVar1 != null) {
							pFVar1.DepthBias = 2.0f;
							this.UpdateMaterialSettings();
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void Action_TemplateBest()
	{
	}

	public void Action_TemplatePaintSoft()
	{
	}

	public void Action_TemplatePaintHard()
	{
	}

	public void Action_TemplatePaintMono()
	{
	}

	public void Action_TemplatePaintDraft()
	{
	}

	public void Action_TemplatePaintSoftMobile()
	{
	}

	public void Action_TemplatePaintHardMobile()
	{
	}

	public void Action_TemplatePaintMonoMobile()
	{
	}

	public void Action_TemplatePaintDraftMobile()
	{
	}

	public void Action_ToggleFXAA(bool _value)
	{
		// AUTOGEN FMColor.Action_ToggleFXAA
		FMFilterFXAA pFVar1 = default;
		pFVar1 = this.FXAASettings;
		pFVar1.Enable = _value;
		return;
		// END-AUTOGEN
	}

	public FMColor()
	{
	}
}
