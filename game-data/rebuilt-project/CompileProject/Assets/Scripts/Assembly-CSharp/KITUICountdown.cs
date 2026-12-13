using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public class KITUICountdown : MonoBehaviour
{

	public float left;

	public float right;

	public RectTransform[] stars;

	public Image countdownBar;

	public RectTransform timeoverrideBar;

	public Text timetext;

	public Sprite lightStar;

	public Sprite darkStar;

	internal bool isUpdate;

	internal float max;

	internal float curtime;

	internal bool[] onStars;

	internal float[] ratios;

	internal bool isTimeoverride;

	internal void Start()
	{
		// AUTOGEN KITUICountdown.Start
		this.isUpdate = false;
		this.isTimeoverride = false;
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void OnStop()
	{
		// AUTOGEN KITUICountdown.OnStop
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	internal IEnumerator InitStartPosition()
	{
		return null;
	}

	internal void Update()
	{
		// AUTOGEN KITUICountdown.Update
		RZKitchen.RZKITGameManager pRVar1 = default;
		if (this.isUpdate != false) {
			pRVar1 = RZKitchen.RZKITGameManager.SP;
			if (pRVar1.isEnable != false) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void StarToGray(int cnt)
	{
	}

	public KITUICountdown()
	{
	}
}
