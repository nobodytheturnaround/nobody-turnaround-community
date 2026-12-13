using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class Music : MonoBehaviour
{
	public enum Type
	{
		None = 0,
		MainMusic = 1
	}


	public AudioSource audioSource;

	public static Music instance;

	[HideInInspector]
	public AudioClip[] musicClips;

	internal Type currentType;

	internal void Awake()
	{
		// AUTOGEN Music.Awake
		Music.instance = this;
		return;
		// END-AUTOGEN
	}

	public bool IsEnabled()
	{
		return default;
	}

	public void SetEnabled(bool enabled, bool updateMusic = false)
	{
	}

	public void Play(Type type)
	{
	}

	public void Stop()
	{
		// AUTOGEN Music.Stop
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audioSource;
		pUVar1.Stop();
		return;
		// END-AUTOGEN
	}

	internal IEnumerator PlayNewMusic(Type type)
	{
		return null;
	}

	public Music()
	{
	}
}
