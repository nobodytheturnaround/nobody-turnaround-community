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
	public class CameraManager : BaseManager
	{


		public Camera MainCamera;

		public Camera UICamera;

		private Vector2 Xrange;

		private Vector2 Zrange;

		private Transform range;

		private Transform targetTrans;

		private Vector3 offset;

		private Vector3 destination;

		private Vector3 velocity;

		private float lerpTime;

		private Vector3 targetLastPos;

		public Transform Canvas;

		public FMColor FM;

		private bool isUpdate;

		private Bloom blBehaviour;

		private bool isSetNightLutMode;

		public Tween completetween;

		private GameObject lastobj;

		private Material[] matArray;

		protected override void OnInitialize()
		{
		}

		public void OnInitCamera(bool isguide = false)
		{
		}

		private void ChangeFMColor(params object[] parms)
		{
		}

		private void ChangeMainCameraField(params object[] parms)
		{
		}

		private void VagueCameraEffect(params object[] parms)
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

		private void CheckOcclusion()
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

		private void _003COnInitCamera_003Eb__16_0()
		{
		}

		private void _003CChangeFMColor_003Eb__18_0()
		{
		}

		private void _003CChangeFMColor_003Eb__18_2()
		{
		}

		private float _003CChangeMainCameraField_003Eb__20_0()
		{
			return default;
		}

		private void _003CChangeMainCameraField_003Eb__20_1(float x)
		{
		}

		private int _003CVagueCameraEffect_003Eb__21_0()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_1(int x)
		{
		}

		private int _003CVagueCameraEffect_003Eb__21_2()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_3(int x)
		{
		}

		private float _003CVagueCameraEffect_003Eb__21_4()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_5(float x)
		{
		}

		private float _003CVagueCameraEffect_003Eb__21_6()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_7(float x)
		{
		}

		private int _003CVagueCameraEffect_003Eb__21_8()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_9(int x)
		{
		}

		private int _003CVagueCameraEffect_003Eb__21_10()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_11(int x)
		{
		}

		private float _003CVagueCameraEffect_003Eb__21_12()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_13(float x)
		{
		}

		private float _003CVagueCameraEffect_003Eb__21_14()
		{
			return default;
		}

		private void _003CVagueCameraEffect_003Eb__21_15(float x)
		{
		}

		private void _003CGuideOver_003Eb__22_0()
		{
		}

		private void _003CGuideToBoard_003Eb__23_0()
		{
		}

		private void _003CGuideToBoard_003Eb__23_1()
		{
		}

		private void _003CGuideDaMaOver_003Eb__24_0()
		{
		}
	}
}
