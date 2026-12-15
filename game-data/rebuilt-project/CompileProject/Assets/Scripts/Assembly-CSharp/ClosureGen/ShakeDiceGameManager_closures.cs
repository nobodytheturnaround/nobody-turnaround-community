using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class ShakeDiceGameManager__c
	{
		internal static readonly ShakeDiceGameManager__c __9 = new ShakeDiceGameManager__c();
		internal static UnityAction __9__40_0;
		internal void _RollDice_b__40_0()
		{
			// AUTOGEN ShakeDiceGameManager__c._RollDice_b__40_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("ShakeDice_Down");
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class ShakeDiceGameManager__c__DisplayClass50_0
	{
		internal ShakeDiceGameManager __4__this;
		internal bool isHpMin;
		internal int _id;
		internal void _AmountOfBlood_b__0()
		{
		}

	}

