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

	internal int remainingTime;

	public void ShowClockText()
	{
	}

	public void UpdateTimeClockText()
	{
		// AUTOGEN ClockText.UpdateTimeClockText
		string action = default;
		bool bVar1 = default;
		double dVar2 = default;
		double dVar3 = default;
		int time = default;
		action = this.action;
		time = (int)(this.duration);
		bVar1 = Cv.B(this.availableFirstTime);
		bVar1 = Cv.B(CUtils.IsActionAvailable(action, time, bVar1));
		if (!Cv.B(bVar1)) {
			dVar2 = (double)(CUtils.GetCurrentTime());
			dVar3 = (double)(CUtils.GetActionTime(this.action));
			this.remainingTime = this.duration - ((int)(dVar2 - dVar3));
			this.UpdateText();
		}
		return;
		// END-AUTOGEN
	}

	internal IEnumerator UpdateClockText()
	{
		return null;
	}

	internal void UpdateText()
	{
	}

	internal void ClockComplete()
	{
	}

	public ClockText()
	{
	}
}
