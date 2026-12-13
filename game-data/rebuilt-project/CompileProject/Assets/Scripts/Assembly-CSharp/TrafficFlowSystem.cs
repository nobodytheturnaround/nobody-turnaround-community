using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public class TrafficFlowSystem : MonoBehaviour
{


	public GameObject[] cars;

	internal float IntervalTime;

	internal float timetemp;

	public Queue<GameObject> carsqueue;

	internal bool isUpdate;

	internal IEnumerator iem;

	public GameObject[] NoActionCars;

	internal bool isShowNOActiove;

	public static TrafficFlowSystem Instance;

	internal bool isStart;

	internal List<CaringInfo> CaringInfoList;

	internal void Awake()
	{
	}

	public void OnFrozenCars()
	{
	}

	public void OnRecover()
	{
	}

	internal void Start()
	{
	}

	public void NoticeStartTrafficFlow()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void NoticeCarStop(params object[] pars)
	{
	}

	public void Update()
	{
	}

	internal IEnumerator _CallDelay(float pDelaySeconds, Action pCallback)
	{
		return null;
	}

	public TrafficFlowSystem()
	{
	}
}
