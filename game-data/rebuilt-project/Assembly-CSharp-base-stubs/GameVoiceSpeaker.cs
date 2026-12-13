using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class GameVoiceSpeaker : MonoBehaviour
{
	public delegate void onData(byte[] b);


	private SingGameManager gameManager;

	private string m_sDeviceName;

	public AudioClip recording;

	private int lastReadPos;

	private int audioFrequency;

	private float m_nSendTime;

	public onData onSpeakerData;

	public bool m_SendRealtime;

	private int sec;

	public void SetGameManager(SingGameManager sp, int _sec)
	{
	}

	public void Stop()
	{
	}

	private IEnumerator Start()
	{
		return null;
	}

	private void Update()
	{
	}

	private bool readMicrophoneData(bool bForce = false)
	{
		return default;
	}

	private void sendVData(float[] d)
	{
	}

	private short[] f2s(float[] o)
	{
		return null;
	}

	private void resetMicrophone()
	{
	}

	public GameVoiceSpeaker()
	{
	}
}
