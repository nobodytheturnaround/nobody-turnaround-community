using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class TimerText : MonoBehaviour
{

	public bool countUp;

	public bool runOnStart;

	public int timeValue;

	public bool showHour;

	public bool showMinute;

	public bool showSecond;

	public Action onCountDownComplete;

	private bool isRunning;

	private void Start()
	{
	}

	public void Run()
	{
	}

	private IEnumerator UpdateClockText()
	{
		return null;
	}

	public void SetTime(int value)
	{
	}

	public void AddTime(int value)
	{
	}

	private void UpdateText()
	{
	}

	public void Stop()
	{
	}

	public TimerText()
	{
	}
}
