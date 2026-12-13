using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class GameVoiceSpeaker : MonoBehaviour
{
	public delegate void onData(byte[] b);


	internal SingGameManager gameManager;

	internal string m_sDeviceName;

	public AudioClip recording;

	internal int lastReadPos;

	internal int audioFrequency;

	internal float m_nSendTime;

	public onData onSpeakerData;

	public bool m_SendRealtime;

	internal int sec;

	public void SetGameManager(SingGameManager sp, int _sec)
	{
		// AUTOGEN GameVoiceSpeaker.SetGameManager
		this.sec = _sec;
		this.gameManager = sp;
		return;
		// END-AUTOGEN
	}

	public void Stop()
	{
		// AUTOGEN GameVoiceSpeaker.Stop
		this.gameManager = null;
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

	internal bool readMicrophoneData(bool bForce = false)
	{
		return default;
	}

	internal void sendVData(float[] d)
	{
	}

	internal short[] f2s(float[] o)
	{
		return null;
	}

	internal void resetMicrophone()
	{
	}

	public GameVoiceSpeaker()
	{
	}
}
