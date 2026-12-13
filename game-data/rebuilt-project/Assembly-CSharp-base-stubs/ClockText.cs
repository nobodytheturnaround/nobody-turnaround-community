using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class ClockText : MonoBehaviour
{

	public string action;

	public int duration;

	public string contentWhenComplete;

	public bool availableFirstTime;

	public Action onClockComplete;

	private int remainingTime;

	public void ShowClockText()
	{
	}

	public void UpdateTimeClockText()
	{
	}

	private IEnumerator UpdateClockText()
	{
		return null;
	}

	private void UpdateText()
	{
	}

	private void ClockComplete()
	{
	}

	public ClockText()
	{
	}
}
