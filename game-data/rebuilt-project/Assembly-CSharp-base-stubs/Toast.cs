using System.Collections.Generic;
using UnityEngine;

public class Toast : MonoBehaviour
{
	private class AToast
	{
		public string msg;

		public float time;

		public AToast(string msg, float time)
		{
		}
	}

	public RectTransform backgroundTransform;

	public RectTransform messageTransform;

	public static Toast instance;

	[HideInInspector]
	public bool isShowing;

	private Queue<AToast> queue;

	private void Awake()
	{
	}

	public void SetMessage(string msg)
	{
	}

	private void Show(AToast aToast)
	{
	}

	public void ShowMessage(string msg, float time = 1.5f)
	{
	}

	private void Hide()
	{
	}

	private void CompleteHiding()
	{
	}

	private void ShowOldestToast()
	{
	}

	private void SetEnabled(bool enabled)
	{
	}

	public Toast()
	{
	}

	private void _003CSetMessage_003Eb__7_0()
	{
	}
}
