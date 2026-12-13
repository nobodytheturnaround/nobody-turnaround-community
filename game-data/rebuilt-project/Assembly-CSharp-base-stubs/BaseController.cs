using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class BaseController : MonoBehaviour
{

	public GameObject donotDestroyOnLoad;

	public string sceneName;

	public Music.Type music;

	protected int numofEnterScene;

	protected virtual void Awake()
	{
	}

	protected virtual void Start()
	{
	}

	public virtual void OnApplicationPause(bool pause)
	{
	}

	private IEnumerator SavePrefs()
	{
		return null;
	}

	public BaseController()
	{
	}
}
