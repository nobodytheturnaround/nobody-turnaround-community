using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class GameVoiceListener : MonoBehaviour
{
	public delegate void onMaxData(float b);


	public AudioClip.PCMReaderCallback onGetData;

	private List<AudioClip> m_szClips;

	public onMaxData onDataMaxValue;

	private SingGameManager gameManager;

	public void SetGameManager(SingGameManager sp)
	{
	}

	public void addData(byte[] b)
	{
	}

	private void playclip(AudioClip clip)
	{
	}

	private void onPlayEnd()
	{
	}

	private IEnumerator waitPlayEnd(float sec)
	{
		return null;
	}

	private float[] s2f(short[] o)
	{
		return null;
	}

	public GameVoiceListener()
	{
	}
}
