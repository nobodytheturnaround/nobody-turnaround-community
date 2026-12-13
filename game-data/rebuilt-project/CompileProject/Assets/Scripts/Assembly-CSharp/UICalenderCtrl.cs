using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class UICalenderCtrl : MonoBehaviour
{

	public GameObject calenderDay;

	public Transform DaysTrans;

	internal GameObject nowTime;

	internal int score;

	public void ShowCalender(int _score)
	{
	}

	internal IEnumerator Delay()
	{
		return null;
	}

	internal string GetValuation(int score)
	{
		// AUTOGEN UICalenderCtrl.GetValuation
		if (score == -1) {
			return "\u5931\u8d25";
		}
		if (Cv.Z(score)) {
			return "\u8f83\u5dee";
		}
		if ((long)score == 1) {
			return "\u53ca\u683c";
		}
		if ((long)score == 2) {
			return "\u826f\u597d";
		}
		if ((long)score == 3) {
			return "\u4f18\u79c0";
		}
		return "";
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public UICalenderCtrl()
	{
	}
}
