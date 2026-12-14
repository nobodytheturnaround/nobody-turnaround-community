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

	internal string microname;

	[HideInInspector]
	public Dictionary<int, float> SpectrumDic;

	[HideInInspector]
	public int MaxHz;

	[HideInInspector]
	public float MaxFloat;

	internal bool IsRec;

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
			// AUTOGEN SingAudioRecording.get_Frep
			int iVar1 = default;
			int iVar2 = default;
			iVar1 = (int)(this.MinFrep);
			if (48000 < iVar1) {
				return iVar1;
			}
			iVar2 = 48000;
			if (this.MaxFrep < 48000) {
				iVar2 = (int)(iVar1);
			}
			return iVar2;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int Length
	{
		get
		{
			// AUTOGEN SingAudioRecording.get_Length
			int iVar1 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar2 = default;
			iVar3 = (int)(0x400);
			pFVar2 = FrameWork.GameManager.Instance;
			iVar1 = (int)(pFVar2._qualityLevel);
			if (iVar1 != 0) {
				if ((long)iVar1 == 1) {
					iVar3 = (int)(0x1000);
				} else
				if ((long)iVar1 == 2) {
					return 0x2000;
				}
			}
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float volume
	{
		get
		{
			// AUTOGEN SingAudioRecording.get_volume
			float fVar4 = default;
			UnityEngine.AudioSource lVar1 = default;
			lVar1 = this.GetComponent<UnityEngine.AudioSource>();
			fVar4 = (float)(((float)lVar1.volume));
			return fVar4;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal AudioSource audioSource
	{
		get
		{
			// AUTOGEN SingAudioRecording.get_audioSource
			UnityEngine.AudioSource pUVar1 = default;
			pUVar1 = this.GetComponent<UnityEngine.AudioSource>();
			return pUVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal FFTWindow NormalFFTWindow
	{
		get
		{
			return default;
		}
	}

	internal float Factor
	{
		get
		{
			return default;
		}
	}

	internal void DeviceCaps()
	{
	}

	public void onData(byte[] b)
	{
		// AUTOGEN SingAudioRecording.onData
		GameVoiceListener __this_00 = default;
		__this_00 = this.m_Listener;
		__this_00.addData(b);
		return;
		// END-AUTOGEN
	}

	public void onMax(float max)
	{
	}

	public void OnStart(float sec)
	{
	}

	internal IEnumerator macplay(float sec)
	{
		return null;
	}

	public void OnReplay(AudioClip clip)
	{
		// AUTOGEN SingAudioRecording.OnReplay
		GameVoiceSpeaker pGVar1 = default;
		UnityEngine.AudioSource pUVar2 = default;
		pGVar1 = this.m_Speaker;
		if (pGVar1 != null) {
			pGVar1.gameManager = null;
			pUVar2 = this.audioSource;
			if (pUVar2 != null) {
				pUVar2.clip = clip;
				this.IsRec = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public AudioClip OnEnd()
	{
		// AUTOGEN SingAudioRecording.OnEnd
		GameVoiceSpeaker pGVar1 = default;
		this.IsRec = false;
		UnityEngine.Microphone.End(this.microname);
		pGVar1 = this.m_Speaker;
		return pGVar1.recording;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void ResetRec()
	{
		// AUTOGEN SingAudioRecording.ResetRec
		GameVoiceSpeaker pGVar1 = default;
		pGVar1 = this.m_Speaker;
		pGVar1.recording = null;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void PlayRecord()
	{
		// AUTOGEN SingAudioRecording.PlayRecord
		this.IsRec = true;
		return;
		// END-AUTOGEN
	}

	public void StopRecord()
	{
		// AUTOGEN SingAudioRecording.StopRecord
		UnityEngine.AudioSource pUVar1 = default;
		UnityEngine.Microphone.End(this.microname);
		pUVar1 = this.audioSource;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public SingAudioRecording()
	{
	}
}
