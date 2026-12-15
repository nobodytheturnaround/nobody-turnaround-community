using System;
using System.Collections.Generic;
using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class MainBottomDetail : MonoBehaviour
{

	internal Dictionary<int, Text> curWorkDic;

	public Image fillImage;

	public Text curTimeTxt;

	public GameObject DayObj1;

	public GameObject DayObj2;

	public GameObject chineseObj;

	public GameObject EnglistObj;

	internal Text Days;

	public Transform TimeFlag;

	public Text timeTxt;

	public Text DayOrNight;

	public Text dayDataTxt;

	public Text weekDataTxt;

	[HideInInspector]
	public string week;

	internal bool isShow;

	internal Tween AnimTween;

	internal float curPosY;

	internal void OnEnable()
	{
	}

	public void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void OnDisable()
	{
	}

	internal void CheckCondition(params object[] parms)
	{
		// AUTOGEN MainBottomDetail.CheckCondition
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		_ = lVar2.activeSelf;
		return;
		// END-AUTOGEN
	}

	internal bool isNotAllowOpenMainPanel(WorkStartConfig config, GameObject tempgo)
	{
		return default;
	}

	internal void CheckPlayerSay(int hour, int minutes)
	{
	}

	public void UpdateDayData(PlayerConf conf)
	{
	}

	public void UpdateTime(int seconds, bool isShowFMTip = true)
	{
	}

	public void UpdateTimeData(int seconds, int hour, int minutes)
	{
	}

	public MainBottomDetail()
	{
	}
}
