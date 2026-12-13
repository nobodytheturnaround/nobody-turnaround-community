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
		// AUTOGEN TrafficFlowSystem.Awake
		bool cVar2 = default;
		TrafficFlowSystem pTVar1 = default;
		pTVar1 = TrafficFlowSystem.Instance;
		cVar2 = Cv.B((pTVar1 != null));
		if (!cVar2) {
			TrafficFlowSystem.Instance = this;
			return;
		}
		Log.Error("\u8bf7\u68c0\u67e5 TrafficFlowSystem \u5355\u4f8b\u591a\u4e2a\u7684\u60c5\u51b5 ");
		return;
		// END-AUTOGEN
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
