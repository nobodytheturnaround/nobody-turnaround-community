using System;
using System.Collections.Generic;
using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class MainBottomDetail : MonoBehaviour
{

	private Dictionary<int, Text> curWorkDic;

	public Image fillImage;

	public Text curTimeTxt;

	public GameObject DayObj1;

	public GameObject DayObj2;

	public GameObject chineseObj;

	public GameObject EnglistObj;

	private Text Days;

	public Transform TimeFlag;

	public Text timeTxt;

	public Text DayOrNight;

	public Text dayDataTxt;

	public Text weekDataTxt;

	[HideInInspector]
	public string week;

	private bool isShow;

	private Tween AnimTween;

	private float curPosY;

	private void OnEnable()
	{
	}

	public void Start()
	{
	}

	private void OnDestroy()
	{
	}

	private void OnDisable()
	{
	}

	private void CheckCondition(params object[] parms)
	{
	}

	private bool isNotAllowOpenMainPanel(WorkStartConfig config, GameObject tempgo)
	{
		return default;
	}

	private void CheckPlayerSay(int hour, int minutes)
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
