using System;
using UnityEngine;
using UnityEngine.SceneManagement;

public class ScreenFader : MonoBehaviour
{



	public static ScreenFader instance;

	public const float DURATION = 0.37f;

	internal void Awake()
	{
		// AUTOGEN ScreenFader.Awake
		ScreenFader.instance = this;
		return;
		// END-AUTOGEN
	}

	public void FadeOut(Action onComplete)
	{
	}

	public void FadeIn(Action onComplete)
	{
	}

	public void GotoScene(int sceneIndex)
	{
	}

	internal void obf13_1(Scene scene, LoadSceneMode mode)
	{
	}

	internal void OnEnable()
	{
	}

	internal void OnDisable()
	{
	}

	public ScreenFader()
	{
	}
}
