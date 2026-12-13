using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class iTween : MonoBehaviour
{
	internal delegate float EasingFunction(float start, float end, float Value);

	internal delegate void ApplyTween();

	public enum EaseType
	{
		easeInQuad = 0,
		easeOutQuad = 1,
		easeInOutQuad = 2,
		easeInCubic = 3,
		easeOutCubic = 4,
		easeInOutCubic = 5,
		easeInQuart = 6,
		easeOutQuart = 7,
		easeInOutQuart = 8,
		easeInQuint = 9,
		easeOutQuint = 10,
		easeInOutQuint = 11,
		easeInSine = 12,
		easeOutSine = 13,
		easeInOutSine = 14,
		easeInExpo = 15,
		easeOutExpo = 16,
		easeInOutExpo = 17,
		easeInCirc = 18,
		easeOutCirc = 19,
		easeInOutCirc = 20,
		linear = 21,
		spring = 22,
		easeInBounce = 23,
		easeOutBounce = 24,
		easeInOutBounce = 25,
		easeInBack = 26,
		easeOutBack = 27,
		easeInOutBack = 28,
		easeInElastic = 29,
		easeOutElastic = 30,
		easeInOutElastic = 31,
		punch = 32
	}

	public enum LoopType
	{
		none = 0,
		loop = 1,
		pingPong = 2
	}

	public enum NamedValueColor
	{
		_Color = 0,
		_SpecColor = 1,
		_Emission = 2,
		_ReflectColor = 3
	}

	public enum DimensionMode
	{
		mode2D = 0,
		mode3D = 1
	}

	public static class Defaults
	{
		public static float time;

		public static float delay;

		public static NamedValueColor namedColorValue;

		public static LoopType loopType;

		public static EaseType easeType;

		public static float lookSpeed;

		public static bool isLocal;

		public static Space space;

		public static bool orientToPath;

		public static Color color;

		public static float updateTimePercentage;

		public static float updateTime;

		public static int cameraFadeDepth;

		public static float lookAhead;

		public static bool useRealTime;

		public static Vector3 up;

		public static DimensionMode dimensionMode;
	}

	internal class CRSpline
	{
		public Vector3[] pts;

		public CRSpline(params Vector3[] pts)
		{
		}

		public Vector3 Interp(float t)
		{
			return default;
		}
	}





	public static List<Hashtable> tweens;

	internal static GameObject cameraFade;

	public string id;

	public string type;

	public string method;

	public EaseType easeType;

	public float time;

	public float delay;

	public LoopType loopType;

	public bool isRunning;

	public bool isPaused;

	public static DimensionMode dimensionMode;

	public string _name;

	internal float runningTime;

	internal float percentage;

	internal float delayStarted;

	internal bool kinematic;

	internal bool isLocal;

	internal bool loop;

	internal bool reverse;

	internal bool wasPaused;

	internal bool physics;

	internal Hashtable tweenArguments;

	internal Space space;

	internal EasingFunction ease;

	internal ApplyTween apply;

	internal AudioSource audioSource;

	internal Vector3[] vector3s;

	internal Vector2[] vector2s;

	internal Color[,] colors;

	internal float[] floats;

	internal Rect[] rects;

	internal CRSpline path;

	internal Vector3 preUpdate;

	internal Vector3 postUpdate;

	internal NamedValueColor namedcolorvalue;

	internal float lastRealTime;

	internal bool useRealTime;

	internal Transform thisTransform;

	public static void Init(GameObject target)
	{
	}

	public static void CameraFadeFrom(float amount, float time)
	{
	}

	public static void CameraFadeFrom(Hashtable args)
	{
	}

	public static void CameraFadeTo(float amount, float time)
	{
	}

	public static void CameraFadeTo(Hashtable args)
	{
	}

	public static void ValueTo(GameObject target, Hashtable args)
	{
	}

	public static void FadeFrom(GameObject target, float alpha, float time)
	{
	}

	public static void FadeFrom(GameObject target, Hashtable args)
	{
	}

	public static void FadeTo(GameObject target, float alpha, float time)
	{
	}

	public static void FadeTo(GameObject target, Hashtable args)
	{
	}

	public static void ColorFrom(GameObject target, Color color, float time)
	{
	}

	public static void ColorFrom(GameObject target, Hashtable args)
	{
	}

	public static void ColorTo(GameObject target, Color color, float time)
	{
	}

	public static void ColorTo(GameObject target, Hashtable args)
	{
	}

	public static void AudioFrom(GameObject target, float volume, float pitch, float time)
	{
	}

	public static void AudioFrom(GameObject target, Hashtable args)
	{
	}

	public static void AudioTo(GameObject target, float volume, float pitch, float time)
	{
	}

	public static void AudioTo(GameObject target, Hashtable args)
	{
	}

	public static void Stab(GameObject target, AudioClip audioclip, float delay)
	{
	}

	public static void Stab(GameObject target, Hashtable args)
	{
	}

	public static void LookFrom(GameObject target, Vector3 looktarget, float time)
	{
	}

	public static void LookFrom(GameObject target, Hashtable args)
	{
	}

	public static void LookTo(GameObject target, Vector3 looktarget, float time)
	{
	}

	public static void LookTo(GameObject target, Hashtable args)
	{
	}

	public static void MoveTo(GameObject target, Vector3 position, float time)
	{
	}

	public static void MoveTo(GameObject target, Hashtable args)
	{
	}

	public static void MoveFrom(GameObject target, Vector3 position, float time)
	{
	}

	public static void MoveFrom(GameObject target, Hashtable args)
	{
	}

	public static void MoveAdd(GameObject target, Vector3 amount, float time)
	{
	}

	public static void MoveAdd(GameObject target, Hashtable args)
	{
	}

	public static void MoveBy(GameObject target, Vector3 amount, float time)
	{
	}

	public static void MoveBy(GameObject target, Hashtable args)
	{
	}

	public static void ScaleTo(GameObject target, Vector3 scale, float time)
	{
	}

	public static void ScaleTo(GameObject target, Hashtable args)
	{
	}

	public static void ScaleFrom(GameObject target, Vector3 scale, float time)
	{
	}

	public static void ScaleFrom(GameObject target, Hashtable args)
	{
	}

	public static void ScaleAdd(GameObject target, Vector3 amount, float time)
	{
	}

	public static void ScaleAdd(GameObject target, Hashtable args)
	{
	}

	public static void ScaleBy(GameObject target, Vector3 amount, float time)
	{
	}

	public static void ScaleBy(GameObject target, Hashtable args)
	{
	}

	public static void RotateTo(GameObject target, Vector3 rotation, float time)
	{
	}

	public static void RotateTo(GameObject target, Hashtable args)
	{
	}

	public static void RotateFrom(GameObject target, Vector3 rotation, float time)
	{
	}

	public static void RotateFrom(GameObject target, Hashtable args)
	{
	}

	public static void RotateAdd(GameObject target, Vector3 amount, float time)
	{
	}

	public static void RotateAdd(GameObject target, Hashtable args)
	{
	}

	public static void RotateBy(GameObject target, Vector3 amount, float time)
	{
	}

	public static void RotateBy(GameObject target, Hashtable args)
	{
	}

	public static void ShakePosition(GameObject target, Vector3 amount, float time)
	{
	}

	public static void ShakePosition(GameObject target, Hashtable args)
	{
	}

	public static void ShakeScale(GameObject target, Vector3 amount, float time)
	{
	}

	public static void ShakeScale(GameObject target, Hashtable args)
	{
	}

	public static void ShakeRotation(GameObject target, Vector3 amount, float time)
	{
	}

	public static void ShakeRotation(GameObject target, Hashtable args)
	{
	}

	public static void PunchPosition(GameObject target, Vector3 amount, float time)
	{
	}

	public static void PunchPosition(GameObject target, Hashtable args)
	{
	}

	public static void PunchRotation(GameObject target, Vector3 amount, float time)
	{
	}

	public static void PunchRotation(GameObject target, Hashtable args)
	{
	}

	public static void PunchScale(GameObject target, Vector3 amount, float time)
	{
	}

	public static void PunchScale(GameObject target, Hashtable args)
	{
	}

	internal void GenerateTargets()
	{
	}

	internal void GenerateRectTargets()
	{
	}

	internal void GenerateColorTargets()
	{
	}

	internal void GenerateVector3Targets()
	{
	}

	internal void GenerateVector2Targets()
	{
	}

	internal void GenerateFloatTargets()
	{
	}

	internal void GenerateColorToTargets()
	{
	}

	internal void GenerateAudioToTargets()
	{
	}

	internal void GenerateStabTargets()
	{
	}

	internal void GenerateLookToTargets()
	{
	}

	internal void GenerateMoveToPathTargets()
	{
	}

	internal void GenerateMoveToTargets()
	{
	}

	internal void GenerateMoveByTargets()
	{
	}

	internal void GenerateScaleToTargets()
	{
	}

	internal void GenerateScaleByTargets()
	{
	}

	internal void GenerateScaleAddTargets()
	{
	}

	internal void GenerateRotateToTargets()
	{
	}

	internal void GenerateRotateAddTargets()
	{
	}

	internal void GenerateRotateByTargets()
	{
	}

	internal void GenerateShakePositionTargets()
	{
	}

	internal void GenerateShakeScaleTargets()
	{
	}

	internal void GenerateShakeRotationTargets()
	{
	}

	internal void GeneratePunchPositionTargets()
	{
	}

	internal void GeneratePunchRotationTargets()
	{
	}

	internal void GeneratePunchScaleTargets()
	{
	}

	internal void ApplyRectTargets()
	{
	}

	internal void ApplyColorTargets()
	{
	}

	internal void ApplyVector3Targets()
	{
	}

	internal void ApplyVector2Targets()
	{
	}

	internal void ApplyFloatTargets()
	{
	}

	internal void ApplyColorToTargets()
	{
	}

	internal void ApplyAudioToTargets()
	{
	}

	internal void ApplyStabTargets()
	{
	}

	internal void ApplyMoveToPathTargets()
	{
	}

	internal void ApplyMoveBySigmentToPathTargets()
	{
	}

	internal void ApplyMoveToTargets()
	{
	}

	internal void ApplyMoveByTargets()
	{
	}

	internal void ApplyScaleToTargets()
	{
	}

	internal void ApplyLookToTargets()
	{
	}

	internal void ApplyRotateToTargets()
	{
	}

	internal void ApplyRotateAddTargets()
	{
	}

	internal void ApplyShakePositionTargets()
	{
	}

	internal void ApplyShakeScaleTargets()
	{
	}

	internal void ApplyShakeRotationTargets()
	{
	}

	internal void ApplyPunchPositionTargets()
	{
	}

	internal void ApplyPunchRotationTargets()
	{
	}

	internal void ApplyPunchScaleTargets()
	{
	}

	internal IEnumerator TweenDelay()
	{
		return null;
	}

	internal void TweenStart()
	{
	}

	internal IEnumerator TweenRestart()
	{
		return null;
	}

	internal void TweenUpdate()
	{
	}

	internal void TweenComplete()
	{
	}

	internal void TweenLoop()
	{
	}

	public static Rect RectUpdate(Rect currentValue, Rect targetValue, float speed)
	{
		return default;
	}

	public static Vector3 Vector3Update(Vector3 currentValue, Vector3 targetValue, float speed)
	{
		return default;
	}

	public static Vector2 Vector2Update(Vector2 currentValue, Vector2 targetValue, float speed)
	{
		return default;
	}

	public static float FloatUpdate(float currentValue, float targetValue, float speed)
	{
		// AUTOGEN iTween.FloatUpdate
		float fVar3 = default;
		fVar3 = (float)(((float)UnityEngine.Time.deltaTime));
		return fVar3 * (targetValue - currentValue) * speed + currentValue;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static void FadeUpdate(GameObject target, Hashtable args)
	{
	}

	public static void FadeUpdate(GameObject target, float alpha, float time)
	{
	}

	public static void ColorUpdate(GameObject target, Hashtable args)
	{
	}

	public static void ColorUpdate(GameObject target, Color color, float time)
	{
	}

	public static void AudioUpdate(GameObject target, Hashtable args)
	{
	}

	public static void AudioUpdate(GameObject target, float volume, float pitch, float time)
	{
	}

	public static void RotateUpdate(GameObject target, Hashtable args)
	{
	}

	public static void RotateUpdate(GameObject target, Vector3 rotation, float time)
	{
	}

	public static void ScaleUpdate(GameObject target, Hashtable args)
	{
	}

	public static void ScaleUpdate(GameObject target, Vector3 scale, float time)
	{
	}

	public static void MoveUpdate(GameObject target, Hashtable args)
	{
	}

	public static void MoveUpdate(GameObject target, Vector3 position, float time)
	{
	}

	public static void LookUpdate(GameObject target, Hashtable args)
	{
	}

	public static void LookUpdate(GameObject target, Vector3 looktarget, float time)
	{
	}

	public static float PathLength(Transform[] path)
	{
		return default;
	}

	public static float PathLength(Vector3[] path)
	{
		return default;
	}

	public static Texture2D CameraTexture(Color color)
	{
		return null;
	}

	public static void PutOnPath(GameObject target, Vector3[] path, float percent)
	{
	}

	public static void PutOnPath(Transform target, Vector3[] path, float percent)
	{
	}

	public static void PutOnPath(GameObject target, Transform[] path, float percent)
	{
	}

	public static void PutOnPath(Transform target, Transform[] path, float percent)
	{
	}

	public static Vector3 PointOnPath(Transform[] path, float percent)
	{
		return default;
	}

	public static void DrawLine(Vector3[] line)
	{
	}

	public static void DrawLine(Vector3[] line, Color color)
	{
	}

	public static void DrawLine(Transform[] line)
	{
	}

	public static void DrawLine(Transform[] line, Color color)
	{
	}

	public static void DrawLineGizmos(Vector3[] line)
	{
	}

	public static void DrawLineGizmos(Vector3[] line, Color color)
	{
	}

	public static void DrawLineGizmos(Transform[] line)
	{
	}

	public static void DrawLineGizmos(Transform[] line, Color color)
	{
	}

	public static void DrawLineHandles(Vector3[] line)
	{
	}

	public static void DrawLineHandles(Vector3[] line, Color color)
	{
	}

	public static void DrawLineHandles(Transform[] line)
	{
	}

	public static void DrawLineHandles(Transform[] line, Color color)
	{
	}

	public static Vector3 PointOnPath(Vector3[] path, float percent)
	{
		return default;
	}

	public static void DrawPath(Vector3[] path)
	{
	}

	public static void DrawPath(Vector3[] path, Color color)
	{
	}

	public static void DrawPath(Transform[] path)
	{
	}

	public static void DrawPath(Transform[] path, Color color)
	{
	}

	public static void DrawPathGizmos(Vector3[] path)
	{
	}

	public static void DrawPathGizmos(Vector3[] path, Color color)
	{
	}

	public static void DrawPathGizmos(Transform[] path)
	{
	}

	public static void DrawPathGizmos(Transform[] path, Color color)
	{
	}

	public static void DrawPathHandles(Vector3[] path)
	{
	}

	public static void DrawPathHandles(Vector3[] path, Color color)
	{
	}

	public static void DrawPathHandles(Transform[] path)
	{
	}

	public static void DrawPathHandles(Transform[] path, Color color)
	{
	}

	public static void CameraFadeDepth(int depth)
	{
	}

	public static void CameraFadeDestroy()
	{
		// AUTOGEN iTween.CameraFadeDestroy
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = iTween.cameraFade;
		cVar2 = Cv.B((pUVar1));
		if (!cVar2) {
			return;
		}
		pUVar1 = iTween.cameraFade;
		UnityEngine.Object.Destroy(pUVar1);
		return;
		// END-AUTOGEN
	}

	public static void CameraFadeSwap(Texture2D texture)
	{
	}

	public static GameObject CameraFadeAdd(Texture2D texture, int depth)
	{
		return null;
	}

	public static GameObject CameraFadeAdd(Texture2D texture)
	{
		return null;
	}

	public static GameObject CameraFadeAdd()
	{
		return null;
	}

	public static void Resume(GameObject target)
	{
	}

	public static void Resume(GameObject target, bool includechildren)
	{
	}

	public static void Resume(GameObject target, string type)
	{
	}

	public static void Resume(GameObject target, string type, bool includechildren)
	{
	}

	public static void Resume()
	{
	}

	public static void Resume(string type)
	{
	}

	public static void Pause(GameObject target)
	{
	}

	public static void Pause(GameObject target, bool includechildren)
	{
	}

	public static void Pause(GameObject target, string type)
	{
	}

	public static void Pause(GameObject target, string type, bool includechildren)
	{
	}

	public static void Pause()
	{
	}

	public static void Pause(string type)
	{
	}

	public static int Count()
	{
		return default;
	}

	public static int Count(string type)
	{
		return default;
	}

	public static int Count(GameObject target)
	{
		return default;
	}

	public static int Count(GameObject target, string type)
	{
		return default;
	}

	public static void Stop()
	{
	}

	public static void Stop(string type)
	{
	}

	public static void StopByName(string name)
	{
	}

	public static void Stop(GameObject target)
	{
	}

	public static void Stop(GameObject target, bool includechildren)
	{
	}

	public static void Stop(GameObject target, string type)
	{
	}

	public static void StopByName(GameObject target, string name)
	{
	}

	public static void Stop(GameObject target, string type, bool includechildren)
	{
	}

	public static void StopByName(GameObject target, string name, bool includechildren)
	{
	}

	public static Hashtable Hash(params object[] args)
	{
		return null;
	}

	internal iTween(Hashtable h)
	{
	}

	internal void Awake()
	{
		// AUTOGEN iTween.Awake
		float fVar4 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar2 = this.transform;
		this.thisTransform = pUVar2;
		this.RetrieveArgs();
		fVar4 = (float)(((float)UnityEngine.Time.realtimeSinceStartup));
		this.lastRealTime = fVar4;
		return;
		// END-AUTOGEN
	}

	internal IEnumerator Start()
	{
		return null;
	}

	internal void Update()
	{
	}

	internal void FixedUpdate()
	{
	}

	internal void LateUpdate()
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN iTween.OnEnable
		if (this.isPaused != false) {
			this.isPaused = false;
			if (0.0f < this.delay) {
				this.wasPaused = true;
				this.StartCoroutine("TweenDelay");
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnDisable()
	{
	}

	internal static void DrawLineHelper(Vector3[] line, Color color, string method)
	{
	}

	internal static void DrawPathHelper(Vector3[] path, Color color, string method)
	{
	}

	internal static Vector3[] PathControlPointGenerator(Vector3[] path)
	{
		return null;
	}

	public static List<Vector3> GetSmoothPoints(Vector3[] points, int smooth)
	{
		return null;
	}

	internal static Vector3 Interp(Vector3[] pts, float t)
	{
		return default;
	}

	internal static void Launch(GameObject target, Hashtable args)
	{
	}

	internal static Hashtable CleanArgs(Hashtable args)
	{
		return null;
	}

	internal static string GenerateID()
	{
		return null;
	}

	internal void RetrieveArgs()
	{
	}

	internal void GetEasingFunction()
	{
	}

	internal void UpdatePercentage()
	{
	}

	internal void obf8_1(string callbackType)
	{
	}

	internal void Dispose()
	{
	}

	internal void ConflictCheck()
	{
	}

	internal void EnableKinematic()
	{
	}

	internal void DisableKinematic()
	{
	}

	internal void ResumeDelay()
	{
		// AUTOGEN iTween.ResumeDelay
		this.StartCoroutine("TweenDelay");
		return;
		// END-AUTOGEN
	}

	internal float linear(float start, float end, float value)
	{
		// AUTOGEN iTween.linear
		float fVar1 = default;
		fVar1 = (float)(((float)UnityEngine.Mathf.Lerp(start, end, value)));
		return fVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float clerp(float start, float end, float value)
	{
		return default;
	}

	internal float spring(float start, float end, float value)
	{
		return default;
	}

	internal float easeInQuad(float start, float end, float value)
	{
		// AUTOGEN iTween.easeInQuad
		return (end - start) * value * value + start;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float easeOutQuad(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutQuad(float start, float end, float value)
	{
		return default;
	}

	internal float easeInCubic(float start, float end, float value)
	{
		// AUTOGEN iTween.easeInCubic
		return (end - start) * value * value * value + start;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float easeOutCubic(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutCubic(float start, float end, float value)
	{
		return default;
	}

	internal float easeInQuart(float start, float end, float value)
	{
		// AUTOGEN iTween.easeInQuart
		return (end - start) * value * value * value * value + start;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float easeOutQuart(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutQuart(float start, float end, float value)
	{
		return default;
	}

	internal float easeInQuint(float start, float end, float value)
	{
		// AUTOGEN iTween.easeInQuint
		return (end - start) * value * value * value * value * value + start;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float easeOutQuint(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutQuint(float start, float end, float value)
	{
		return default;
	}

	internal float easeInSine(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutSine(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutSine(float start, float end, float value)
	{
		return default;
	}

	internal float easeInExpo(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutExpo(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutExpo(float start, float end, float value)
	{
		return default;
	}

	internal float easeInCirc(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutCirc(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutCirc(float start, float end, float value)
	{
		return default;
	}

	internal float easeInBounce(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutBounce(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutBounce(float start, float end, float value)
	{
		return default;
	}

	internal float easeInBack(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutBack(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutBack(float start, float end, float value)
	{
		return default;
	}

	internal float punch(float amplitude, float value)
	{
		return default;
	}

	internal float easeInElastic(float start, float end, float value)
	{
		return default;
	}

	internal float easeOutElastic(float start, float end, float value)
	{
		return default;
	}

	internal float easeInOutElastic(float start, float end, float value)
	{
		return default;
	}
}
