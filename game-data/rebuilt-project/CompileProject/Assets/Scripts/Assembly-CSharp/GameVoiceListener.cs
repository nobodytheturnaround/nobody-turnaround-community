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
		// AUTOGEN GameVoiceListener.onPlayEnd
		System.Collections.Generic.List<AudioClip> pSVar1 = default;
		pSVar1 = this.m_szClips;
		if (pSVar1 != null) {
			if (pSVar1.Count < 1) {
				return;
			}
			this.playclip(pSVar1[0]);
			pSVar1 = this.m_szClips;
			if (pSVar1 != null) {
				pSVar1.RemoveAt(0);
				return;
			}
		}
		// END-AUTOGEN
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
