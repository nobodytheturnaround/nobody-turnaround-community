using DG.Tweening;
using UnityEngine;

public partial class AudioSourceCtrl : MonoBehaviour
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

	// LAMBDAGEN-BEGIN
	internal float _ToLowerVolum_b__7_0()
	{
		return default;
	}

	internal float _ToClose_b__8_0()
	{
		return default;
	}

	internal float _ToHighVolum_b__10_0()
	{
		// AUTOGEN AudioSourceCtrl._ToHighVolum_b__10_0
		float fVar4 = default;
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.source;
		fVar4 = (float)(((float)pUVar1.volume));
		return fVar4;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
