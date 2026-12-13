using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;

namespace Mahjong
{
	public class Character
	{
		private delegate bool EmunCardPairsProc(List<CardPair> pairs, byte[] left, int count);







		private Table _table;

		private int _index;

		private GameObject _gameObj;

		private string _name;

		private Color _lack;

		private CharacterCard _resultCard;

		private ResultType _resultType;

		private int _resultOdd;

		private int _resultGen;

		private int _resultWin;

		private ResultFalgs _resultFalgs;

		public SiChuanMahjongPanel siChuanMahjongPanel;

		private List<Card> _叫;

		private List<byte> _筒;

		private List<byte> _条;

		private List<byte> _万;

		public List<CharacterCard> _碰;

		private List<CharacterCard> _杠;

		private Card _lastCard;

		public CharacterCard lastGang;

		private int _actionCount;

		private List<GameObject> _cardHandObjs;

		private List<GameObject> _cardPengGangObjs;

		private List<GameObject> _cardDaObjs;

		private GameObject _clickCardObj;

		private bool _isSetBlack;

		private Action<Card> _daCard;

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
				return default;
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
				return null;
			}
		}

		public ResultType ResultType
		{
			get
			{
				return default;
			}
		}

		public int ResultOdd
		{
			get
			{
				return default;
			}
		}

		public int ResultWin
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int ResultGen
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public ResultFalgs ResultFalgs
		{
			get
			{
				return default;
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
				return default;
			}
			set
			{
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
				return default;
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

		private byte CalcPlayCardOnColor(Color color, out int score)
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

		private Color GetOtherColor(Color color)
		{
			return default;
		}

		private static int GetPairTypeCount(List<CardPair> pairs, PairType type)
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

		private static ResultType CalcResult(Character character, PairType[] p1, PairType[] p2, out int odd, out int gen)
		{ odd = default; gen = default; odd = default; gen = default; odd = default; gen = default;
			return default;
		}

		private static void CounterPairType(PairType[] p, ref int c2, ref int c3, ref int d3, ref int d4)
		{
		}

		private void obf11_1(Color color, List<PairType> temp)
		{
		}

		private void CalcPairTypes(Color color, List<byte> cards, List<PairType[]> result)
		{
		}

		private List<CardPair> GetBestPairs(Color color, List<byte> cards, out byte[] left, out int count)
		{ left = default; count = default; left = default; count = default; left = default; count = default;
			return null;
		}

		private void EmunCardPairs(List<byte> cards, EmunCardPairsProc proc)
		{
		}

		private bool EmunCardPairsNext(byte[] counter, byte i, int count, List<CardPair> pairs, EmunCardPairsProc proc)
		{
			return default;
		}
	}
}
