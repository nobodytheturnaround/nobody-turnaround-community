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
		// AUTOGEN BaseController.Awake
		iTween.dimensionMode = 0;
		return;
		// END-AUTOGEN
	}

	protected virtual void Start()
	{
	}

	public virtual void OnApplicationPause(bool pause)
	{
		// AUTOGEN BaseController.OnApplicationPause
		UnityEngine.Debug.Log("On Application Pause", default);
		return;
		// END-AUTOGEN
	}

	internal IEnumerator SavePrefs()
	{
		return null;
	}

	public BaseController()
	{
	}
}
