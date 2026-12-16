using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityStandardAssets.ImageEffects;

namespace FrameWork
{
	public partial class CameraManager : BaseManager
	{


		public Camera MainCamera;

		public Camera UICamera;

		internal Vector2 Xrange;

		internal Vector2 Zrange;

		internal Transform range;

		internal Transform targetTrans;

		internal Vector3 offset;

		internal Vector3 destination;

		internal Vector3 velocity;

		internal float lerpTime;

		internal Vector3 targetLastPos;

		public Transform Canvas;

		public FMColor FM;

		internal bool isUpdate;

		internal Bloom blBehaviour;

		internal bool isSetNightLutMode;

		public Tween completetween;

		internal GameObject lastobj;

		internal Material[] matArray;

		protected override void OnInitialize()
		{
		}

		public void OnInitCamera(bool isguide = false)
		{
		}

		internal void ChangeFMColor(params object[] parms)
		{
		}

		internal void ChangeMainCameraField(params object[] parms)
		{
		}

		internal void VagueCameraEffect(params object[] parms)
		{
		}

		public void GuideOver()
		{
		}

		public void GuideToBoard()
		{
		}

		public void GuideDaMaOver()
		{
		}

		public void GuideZhongJieDaMaDialog()
		{
		}

		public void SetEnable()
		{
		}

		protected override void OnUpdate()
		{
		}

		internal void CheckOcclusion()
		{
		}

		protected override void OnDispose()
		{
		}

		protected override void OnReset()
		{
		}

		public CameraManager()
		{
		}

		internal void _003COnInitCamera_003Eb__16_0()
		{
		}

		internal void _003CChangeFMColor_003Eb__18_0()
		{
		}

		internal void _003CChangeFMColor_003Eb__18_2()
		{
		}

		internal float _003CChangeMainCameraField_003Eb__20_0()
		{
			return default;
		}

		internal void _003CChangeMainCameraField_003Eb__20_1(float x)
		{
		}

		internal int _003CVagueCameraEffect_003Eb__21_0()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_1(int x)
		{
		}

		internal int _003CVagueCameraEffect_003Eb__21_2()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_3(int x)
		{
		}

		internal float _003CVagueCameraEffect_003Eb__21_4()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_5(float x)
		{
		}

		internal float _003CVagueCameraEffect_003Eb__21_6()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_7(float x)
		{
		}

		internal int _003CVagueCameraEffect_003Eb__21_8()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_9(int x)
		{
		}

		internal int _003CVagueCameraEffect_003Eb__21_10()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_11(int x)
		{
		}

		internal float _003CVagueCameraEffect_003Eb__21_12()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_13(float x)
		{
		}

		internal float _003CVagueCameraEffect_003Eb__21_14()
		{
			return default;
		}

		internal void _003CVagueCameraEffect_003Eb__21_15(float x)
		{
		}

		internal void _003CGuideOver_003Eb__22_0()
		{
		}

		internal void _003CGuideToBoard_003Eb__23_0()
		{
		}

		internal void _003CGuideToBoard_003Eb__23_1()
		{
		}

		internal void _003CGuideDaMaOver_003Eb__24_0()
		{
		}

		// LAMBDAGEN-BEGIN
		internal void _OnInitCamera_b__16_0()
		{
			// AUTOGEN FrameWork.CameraManager._OnInitCamera_b__16_0
		this.CheckOcclusion();
		return;
			// END-AUTOGEN
		}

		internal void _ChangeFMColor_b__18_0()
		{
			// AUTOGEN FrameWork.CameraManager._ChangeFMColor_b__18_0
		RainSkyController __this_00 = default;
		FMColor pFVar1 = default;
		pFVar1 = this.FM;
		if (pFVar1 != null) {
			pFVar1.LutMode = (LutPack)(0x3b);
			__this_00 = RainSkyController.Inst;
			if (__this_00 != null) {
				__this_00.OnEnable();
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _ChangeFMColor_b__18_2()
		{
		}

		internal float _ChangeMainCameraField_b__20_0()
		{
			// AUTOGEN FrameWork.CameraManager._ChangeMainCameraField_b__20_0
		float fVar4 = default;
		UnityEngine.Camera pUVar1 = default;
		pUVar1 = this.MainCamera;
		fVar4 = (float)(((float)pUVar1.fieldOfView));
		return fVar4;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal int _VagueCameraEffect_b__21_0()
		{
			return default;
		}

		internal int _VagueCameraEffect_b__21_2()
		{
			return default;
		}

		internal float _VagueCameraEffect_b__21_4()
		{
			return default;
		}

		internal float _VagueCameraEffect_b__21_6()
		{
			return default;
		}

		internal int _VagueCameraEffect_b__21_8()
		{
			// AUTOGEN FrameWork.CameraManager._VagueCameraEffect_b__21_8
		FMColor pFVar1 = default;
		pFVar1 = this.FM;
		return pFVar1.PaintRadius;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal int _VagueCameraEffect_b__21_10()
		{
			// AUTOGEN FrameWork.CameraManager._VagueCameraEffect_b__21_10
		FMColor pFVar1 = default;
		pFVar1 = this.FM;
		return pFVar1.PaintBlurLevel;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal float _VagueCameraEffect_b__21_12()
		{
			// AUTOGEN FrameWork.CameraManager._VagueCameraEffect_b__21_12
		FMColor pFVar1 = default;
		FMFilterVignette pFVar2 = default;
		pFVar1 = this.FM;
		return pFVar2.Contribution;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal float _VagueCameraEffect_b__21_14()
		{
			// AUTOGEN FrameWork.CameraManager._VagueCameraEffect_b__21_14
		FMColor pFVar1 = default;
		FMFilterOutline pFVar2 = default;
		pFVar1 = this.FM;
		return pFVar2.Contribution;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal void _GuideOver_b__22_0()
		{
		}

		internal void _GuideToBoard_b__23_0()
		{
		}

		internal void _GuideToBoard_b__23_1()
		{
		}

		internal void _GuideDaMaOver_b__24_0()
		{
			// AUTOGEN FrameWork.CameraManager._GuideDaMaOver_b__24_0
		this.isUpdate = true;
		return;
			// END-AUTOGEN
		}

		// LAMBDAGEN-END

	}
}
