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

	private float IntervalTime;

	private float timetemp;

	public Queue<GameObject> carsqueue;

	private bool isUpdate;

	private IEnumerator iem;

	public GameObject[] NoActionCars;

	private bool isShowNOActiove;

	public static TrafficFlowSystem Instance;

	private bool isStart;

	private List<CaringInfo> CaringInfoList;

	private void Awake()
	{
	}

	public void OnFrozenCars()
	{
	}

	public void OnRecover()
	{
	}

	private void Start()
	{
	}

	public void NoticeStartTrafficFlow()
	{
	}

	private void OnDestroy()
	{
	}

	private void NoticeCarStop(params object[] pars)
	{
	}

	public void Update()
	{
	}

	private IEnumerator _CallDelay(float pDelaySeconds, Action pCallback)
	{
		return null;
	}

	public TrafficFlowSystem()
	{
	}
}
