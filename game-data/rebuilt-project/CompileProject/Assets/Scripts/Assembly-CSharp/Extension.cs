using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public static class Extension
{


	public static void SetLayerRecursively(this GameObject obj, int layer)
	{
	}

	public static Text Text(this GameObject obj)
	{
		return null;
	}

	public static Image Image(this GameObject obj)
	{
		return null;
	}

	public static Button Button(this GameObject obj)
	{
		return null;
	}

	public static InputField InputField(this GameObject obj)
	{
		return null;
	}

	public static Text Text(this Transform _transform)
	{
		return null;
	}

	public static Image Image(this Transform _transform)
	{
		return null;
	}

	public static InputField InputField(this Transform _transform)
	{
		return null;
	}

	public static Button Button(this Transform _transform)
	{
		return null;
	}

	public static Transform Find(this GameObject obj, string path)
	{
		return null;
	}

	public static void SetVisable(this GameObject obj, bool isShow)
	{
		if (obj != null) obj.SetActive(isShow);
	}

	public static void SetSprite(this Image im, Sprite s)
	{
		// AUTOGEN Extension.SetSprite
		bool cVar1 = default;
		cVar1 = Cv.B((im != null));
		if (cVar1) {
			im.overrideSprite = s;
		}
		return;
		// END-AUTOGEN
	}

	public static void SetEnable<T>(this T t, bool isEnable) where T : Behaviour
	{
	}

	public static void ButtonScaleClick(this Button btn, UnityAction action, AudioClip clickClip = default)
	{
	}

	public static void ButtonScaleClick(this Button btn, UnityAction action, string clickClipName = "")
	{
	}

	public static void SetAnimatorSpeed(this Animator at, float _speed)
	{
		// AUTOGEN Extension.SetAnimatorSpeed
		at.speed = _speed;
		return;
		// END-AUTOGEN
	}
}
