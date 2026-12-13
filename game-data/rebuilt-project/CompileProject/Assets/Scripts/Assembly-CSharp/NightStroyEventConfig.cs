using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;
using UnityEngine;

[Skip]
public class NightStroyEventConfig
{
	public int eventId;

	public int eventType;

	public string eventName;

	public int minAngle;

	public int maxAngle;

	public int radius;

	public int eventDice;

	public string tips;

	public string animPrefab;

	public int realTime;

	public int modifyMoney;

	public int modifyStamina;

	public string modifyEmotion;

	public int healLevel;

	public int treatLevel;

	public int nextQuestId;

	public string bornPos;

	public int occurTime;

	public string tagTitle;

	public string completeQuestArray;

	public string receiveQuestArray;

	public Vector3 bornPosVec;

	public List<int> completetaskarray;

	public List<int> receivetaskarray;

	public void Init()
	{
	}

	public NightStroyEventConfig()
	{
	}
}
