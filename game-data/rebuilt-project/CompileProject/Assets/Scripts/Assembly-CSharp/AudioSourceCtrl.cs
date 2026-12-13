using DG.Tweening;
using UnityEngine;

public class AudioSourceCtrl : MonoBehaviour
{
	internal AudioSource source;

	public AudioType type;

	public bool isEnvir;

	internal Tween ctrlTween;

	internal void Awake()
	{
	}

	internal void OnDestroy()
	{
	}

	public void ToPause()
	{
		// AUTOGEN AudioSourceCtrl.ToPause
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.source;
		pUVar1.Pause();
		return;
		// END-AUTOGEN
	}

	public void ToResume()
	{
		// AUTOGEN AudioSourceCtrl.ToResume
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.source;
		pUVar1.UnPause();
		return;
		// END-AUTOGEN
	}

	public void ToLowerVolum()
	{
	}

	public void ToClose()
	{
	}

	public void ToHighVolum()
	{
	}

	public void CloseOrOpenAudio(bool isopen)
	{
	}

	public void SetVolume(float _volume)
	{
	}

	public AudioSourceCtrl()
	{
	}

	internal float _003CToLowerVolum_003Eb__7_0()
	{
		return default;
	}

	internal void _003CToLowerVolum_003Eb__7_1(float x)
	{
	}

	internal float _003CToClose_003Eb__8_0()
	{
		return default;
	}

	internal void _003CToClose_003Eb__8_1(float x)
	{
	}

	internal float _003CToHighVolum_003Eb__10_0()
	{
		return default;
	}

	internal void _003CToHighVolum_003Eb__10_1(float x)
	{
	}
}
