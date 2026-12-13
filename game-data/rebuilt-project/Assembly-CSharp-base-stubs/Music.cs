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

	private Type currentType;

	private void Awake()
	{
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
	}

	private IEnumerator PlayNewMusic(Type type)
	{
		return null;
	}

	public Music()
	{
	}
}
