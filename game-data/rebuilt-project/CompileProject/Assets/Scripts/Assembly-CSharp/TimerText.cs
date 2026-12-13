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

	internal bool isRunning;

	internal void Start()
	{
	}

	public void Run()
	{
	}

	internal IEnumerator UpdateClockText()
	{
		return null;
	}

	public void SetTime(int value)
	{
		// AUTOGEN TimerText.SetTime
		int iVar1 = default;
		iVar1 = 0;
		if (-1 < value) {
			iVar1 = (int)(value);
		}
		this.timeValue = iVar1;
		this.UpdateText();
		return;
		// END-AUTOGEN
	}

	public void AddTime(int value)
	{
	}

	internal void UpdateText()
	{
	}

	public void Stop()
	{
	}

	public TimerText()
	{
	}
}
