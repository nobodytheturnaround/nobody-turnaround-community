using Mahjong;
using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class SiChuanMahjongPanel__c__DisplayClass84_0
	{
		internal Transform dice1;
		internal Transform dice2;
		internal SiChuanMahjongPanel __4__this;
		internal void _RandomDian_b__0()
		{
		}

		internal void _RandomDian_b__1()
		{
		}

	}

	internal sealed class SiChuanMahjongPanel__c__DisplayClass93_0
	{
		internal Character current;
		internal SiChuanMahjongPanel __4__this;
		internal bool mopai;
		internal Card card;
		internal Action __9__3;
		internal void _Turn_b__3()
		{
			// AUTOGEN SiChuanMahjongPanel__c__DisplayClass93_0._Turn_b__3
		SiChuanMahjongPanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.Turn(this.current, Cv.B(this.mopai));
		return;
			// END-AUTOGEN
		}

		internal void _Turn_b__0()
		{
		}

		internal void _Turn_b__1()
		{
		}

	}

	internal sealed class SiChuanMahjongPanel__c__DisplayClass93_1
	{
		internal CharacterCard sel;
		internal ActionType actType;
		internal void _Turn_b__2()
		{
		}

	}

	internal sealed class SiChuanMahjongPanel__c__DisplayClass96_0
	{
		internal Transform clone;
		internal void _AddTotalScore_b__0()
		{
			// AUTOGEN SiChuanMahjongPanel__c__DisplayClass96_0._AddTotalScore_b__0
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.GameObject uVar3 = default;
		pUVar1 = this.clone;
		uVar3 = pUVar1.gameObject;
		UnityEngine.Object.Destroy(uVar3);
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class SiChuanMahjongPanel__c__DisplayClass105_0
	{
		internal SiChuanMahjongPanel __4__this;
		internal Character current;
		internal void _DaCard_b__0()
		{
			// AUTOGEN SiChuanMahjongPanel__c__DisplayClass105_0._DaCard_b__0
		SiChuanMahjongPanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.Turn(this.current, Cv.B(__this_00._mopai));
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class SiChuanMahjongPanel__c__DisplayClass112_0
	{
		internal SiChuanMahjongPanel __4__this;
		internal ActionType act;
		internal void _PlayOpAnim_b__0()
		{
		}

	}

