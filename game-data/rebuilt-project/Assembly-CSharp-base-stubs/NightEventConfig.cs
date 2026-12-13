using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;
using UnityEngine;

[Skip]
public class NightEventConfig
{
	public int eventId;

	public int ActiveNum;

	public int eventType;

	public string eventName;

	public string eventLabel;

	public string eventDesc;

	public string startPoint;

	public int moneyChange;

	public string moveBuff;

	public string getBuff;

	public int staminaChange;

	public int healthyChange;

	public int HygieneChange;

	public int CleanChange;

	public int emotion;

	public string playAim;

	public string tagTitle;

	public int occurTime;

	public string realTime;

	public string completeQuestArray;

	public string receiveQuestArray;

	[NonSerialized]
	public Vector3 startPointVec;

	[NonSerialized]
	public string[] playAnimArray;

	[NonSerialized]
	public string[] realTimeArray;

	[NonSerialized]
	public List<string> completetaskarray;

	[NonSerialized]
	public List<string> receivetaskarray;

	public void Init()
	{
	}

	public NightEventConfig()
	{
	}
}
