using System;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class IntroItem : MonoBehaviour
{


	public Text title;

	public Text workTime;

	public Text hourlywage;

	public Text desc;

	public Transform demandParent;

	public Text demandPrefab;

	public Text opentimewaning;

	internal bool isAllow;

	public Text localTxt;

	public Button localBtn;

	public Button gotoBtn;

	internal bool _isNight;

	public bool InitWorkId(RandomWorkInfo configInfo, bool isNight = false)
	{
		return default;
	}

	internal void AdddemandPrefab(int curValue, int needValue, string name, string end)
	{
	}

	public IntroItem()
	{
	}
}
