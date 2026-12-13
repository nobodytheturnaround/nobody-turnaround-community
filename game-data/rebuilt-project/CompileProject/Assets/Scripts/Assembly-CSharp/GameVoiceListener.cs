using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class GameVoiceListener : MonoBehaviour
{
	public delegate void onMaxData(float b);


	public AudioClip.PCMReaderCallback onGetData;

	internal List<AudioClip> m_szClips;

	public onMaxData onDataMaxValue;

	internal SingGameManager gameManager;

	public void SetGameManager(SingGameManager sp)
	{
	}

	public void addData(byte[] b)
	{
	}

	internal void playclip(AudioClip clip)
	{
	}

	internal void onPlayEnd()
	{
	}

	internal IEnumerator waitPlayEnd(float sec)
	{
		return null;
	}

	internal float[] s2f(short[] o)
	{
		return null;
	}

	public GameVoiceListener()
	{
	}
}
