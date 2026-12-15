using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;

namespace Mahjong
{
	public class Character
	{
		internal delegate bool EmunCardPairsProc(List<CardPair> pairs, byte[] left, int count);







		internal Table _table;

		internal int _index;

		internal GameObject _gameObj;

		internal string _name;

		internal Color _lack;

		internal CharacterCard _resultCard;

		internal ResultType _resultType;

		internal int _resultOdd;

		internal int _resultGen;

		internal int _resultWin;

		internal ResultFalgs _resultFalgs;

		public SiChuanMahjongPanel siChuanMahjongPanel;

		internal List<Card> _叫;

		internal List<byte> _筒;

		internal List<byte> _条;

		internal List<byte> _万;

		public List<CharacterCard> _碰;

		internal List<CharacterCard> _杠;

		internal Card _lastCard;

		public CharacterCard lastGang;

		internal int _actionCount;

		internal List<GameObject> _cardHandObjs;

		internal List<GameObject> _cardPengGangObjs;

		internal List<GameObject> _cardDaObjs;

		internal GameObject _clickCardObj;

		internal bool _isSetBlack;

		internal Action<Card> _daCard;

		public GameObject GameObj
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public Action<Card> DaCardAction
		{
			get
			{
				return null;
			}
			set
			{
				// AUTOGEN Mahjong.Character.set_DaCardAction
			this._daCard = value;
			return;
				// END-AUTOGEN
			}
		}

		public int Index
		{
			get
			{
				return default;
			}
		}

		public bool IsSelf
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_IsSelf
			return (long)this._index == 3;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public Table Table
		{
			get
			{
				return null;
			}
		}

		public CharacterCard ResultCard
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultCard
			return this._resultCard;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public ResultType ResultType
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultType
			return this._resultType;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int ResultOdd
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultOdd
			int iVar2 = default;
			Mahjong.Table pMVar1 = default;
			pMVar1 = this._table;
			iVar2 = (int)(pMVar1._fullOdd);
			if (this._resultOdd <= iVar2) {
				iVar2 = (int)(this._resultOdd);
			}
			return iVar2;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int ResultWin
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultWin
			return this._resultWin;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN Mahjong.Character.set_ResultWin
			SiChuanMahjongPanel __this_00 = default;
			__this_00 = this.siChuanMahjongPanel;
			__this_00.AddTotalScore(this._index, value - this._resultWin);
			this._resultWin = value;
			return;
				// END-AUTOGEN
			}
		}

		public int ResultGen
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultGen
			return this._resultGen;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN Mahjong.Character.set_ResultGen
			this._resultGen = value;
			return;
				// END-AUTOGEN
			}
		}

		public ResultFalgs ResultFalgs
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_ResultFalgs
			return this._resultFalgs;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public List<CharacterCard> Gang
		{
			get
			{
				return null;
			}
		}

		public Character NextCharacter
		{
			get
			{
				return null;
			}
		}

		public string Name
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public Color Lack
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_Lack
			return this._lack;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN Mahjong.Character.set_Lack
			this._lack = value;
			return;
				// END-AUTOGEN
			}
		}

		public bool HaveLackCard
		{
			get
			{
				return default;
			}
		}

		public bool IsZimo
		{
			get
			{
				// AUTOGEN Mahjong.Character.get_IsZimo
			Mahjong.CharacterCard pMVar1 = default;
			pMVar1 = this._resultCard;
			if (pMVar1 == null) {
				return false;
			}
			return pMVar1.character == this;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public Character(Table table, int index)
		{
		}

		public void Reset()
		{
		}

		public override string ToString()
		{
			return null;
		}

		public List<byte> SelectCards(Color color)
		{
			return null;
		}

		public bool HaveCard(Card card)
		{
			return default;
		}

		public void AddCardDa(Card card)
		{
		}

		public void AddCardHand(Card card)
		{
		}

		public void RomoveCard(Card card)
		{
		}

		public void RefreshLayout()
		{
			// AUTOGEN Mahjong.Character.RefreshLayout
		object lVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.RectTransform uVar4 = default;
		pUVar1 = this._gameObj;
		if (pUVar1 != null) {
			lVar3 = pUVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("Cards");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
						uVar4 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.RectTransform>();
						UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(uVar4);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		public void AddCardObj(Card card, CardPos cardPos = CardPos.Hand)
		{
		}

		public void AddPengGangObj(ActionType actionType, Card card)
		{
		}

		public void RemovePengGangObj(ActionType actionType, Card card)
		{
		}

		public void SortCards(bool isSetBlack)
		{
		}

		public void UpdateCardObj(int objIndex, Color color, byte point, CardPos cardPos = default, GameObject cardObj = default)
		{
		}

		public void ResetAllCardsPos(string dir = "all")
		{
		}

		public void ClickCard(GameObject carObj, Card card)
		{
		}

		public void CheckOutState()
		{
		}

		public void SetBlack(bool isSetBlack)
		{
		}

		public void SetCardHuTip(bool isSetHu)
		{
		}

		public void ShowResult()
		{
		}

		public void CalcLack()
		{
		}

		public Card CalcPlayCard()
		{
			return default;
		}

		internal byte CalcPlayCardOnColor(Color color, out int score)
		{ score = default; score = default; score = default;
			return default;
		}

		public void CalcActions(Card card, List<ActionType> acts)
		{
		}

		public void CalcActionsForSelect(Card card, List<ActionType> acts, List<Card> gangList = default, bool isContainsOther = true)
		{
		}

		public void GetCanGangCard(List<Card> gangList)
		{
		}

		public CharacterCard TakeCard(Card card)
		{
			return null;
		}

		public CharacterCard FindPeng(Card card)
		{
			return null;
		}

		public CharacterCard FindGang(Card card)
		{
			return null;
		}

		public void RemoveGang(Card card)
		{
		}

		internal Color GetOtherColor(Color color)
		{
			return default;
		}

		internal static int GetPairTypeCount(List<CardPair> pairs, PairType type)
		{
			return default;
		}

		public ActionType AskAction(List<ActionType> acts, Card card)
		{
			return default;
		}

		public void DoAction(CharacterCard cc, ActionType act)
		{
		}

		public List<HuCard> GetAllHuCard(Card daCard, bool isBeforeDa = true)
		{
			return null;
		}

		public void CheckResult()
		{
		}

		public ResultType CalcResult(out int odd)
		{ odd = default; odd = default; odd = default;
			return default;
		}

		public ResultType CalcResult(List<PairType[]> ps1, List<PairType[]> ps2, out int odd)
		{ odd = default; odd = default; odd = default;
			return default;
		}

		internal static ResultType CalcResult(Character character, PairType[] p1, PairType[] p2, out int odd, out int gen)
		{ odd = default; gen = default; odd = default; gen = default; odd = default; gen = default;
			return default;
		}

		internal static void CounterPairType(PairType[] p, ref int c2, ref int c3, ref int d3, ref int d4)
		{
		}

		internal void obf11_1(Color color, List<PairType> temp)
		{
		}

		internal void CalcPairTypes(Color color, List<byte> cards, List<PairType[]> result)
		{
		}

		internal List<CardPair> GetBestPairs(Color color, List<byte> cards, out byte[] left, out int count)
		{ left = default; count = default; left = default; count = default; left = default; count = default;
			return null;
		}

		internal void EmunCardPairs(List<byte> cards, EmunCardPairsProc proc)
		{
		}

		internal bool EmunCardPairsNext(byte[] counter, byte i, int count, List<CardPair> pairs, EmunCardPairsProc proc)
		{
			return default;
		}
	}
}
