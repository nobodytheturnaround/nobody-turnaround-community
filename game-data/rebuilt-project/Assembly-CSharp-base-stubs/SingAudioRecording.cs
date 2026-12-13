using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class SingAudioRecording : MonoBehaviour
{


	public int MinFrep;

	public int MaxFrep;

	public GameVoiceListener m_Listener;

	public GameVoiceSpeaker m_Speaker;

	private string microname;

	[HideInInspector]
	public Dictionary<int, float> SpectrumDic;

	[HideInInspector]
	public int MaxHz;

	[HideInInspector]
	public float MaxFloat;

	private bool IsRec;

	public bool AllowRecord
	{
		get
		{
			return default;
		}
	}

	public int Frep
	{
		get
		{
			return default;
		}
	}

	public int Length
	{
		get
		{
			return default;
		}
	}

	public float volume
	{
		get
		{
			return default;
		}
	}

	private AudioSource audioSource
	{
		get
		{
			return null;
		}
	}

	private FFTWindow NormalFFTWindow
	{
		get
		{
			return default;
		}
	}

	private float Factor
	{
		get
		{
			return default;
		}
	}

	private void DeviceCaps()
	{
	}

	public void onData(byte[] b)
	{
	}

	public void onMax(float max)
	{
	}

	public void OnStart(float sec)
	{
	}

	private IEnumerator macplay(float sec)
	{
		return null;
	}

	public void OnReplay(AudioClip clip)
	{
	}

	public AudioClip OnEnd()
	{
		return null;
	}

	public void ResetRec()
	{
	}

	private void Update()
	{
	}

	public void PlayRecord()
	{
	}

	public void StopRecord()
	{
	}

	public SingAudioRecording()
	{
	}
}
