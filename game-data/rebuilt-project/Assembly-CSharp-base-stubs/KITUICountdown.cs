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

	private bool isUpdate;

	private float max;

	private float curtime;

	private bool[] onStars;

	private float[] ratios;

	private bool isTimeoverride;

	private void Start()
	{
	}

	public void Init()
	{
	}

	public void OnStop()
	{
	}

	private IEnumerator InitStartPosition()
	{
		return null;
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void StarToGray(int cnt)
	{
	}

	public KITUICountdown()
	{
	}
}
