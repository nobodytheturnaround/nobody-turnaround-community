using System.Collections.Generic;
using UnityEngine;

namespace Mahjong
{
	public class Table
	{
		private Character[] _characters;

		private Character _banker;

		private List<Card> _cards;

		private int _fullOdd;

		public List<ScoreRecordItem> scoreRecordItemList;

		public Dictionary<Card, int> haveShowCardDic;

		private GameObject _lastDaCard;

		private GameObject _signObj;

		private SiChuanMahjongPanel _siChuanMahjongPanel;

		public int SelfIndex
		{
			get
			{
				return default;
			}
		}

		public int FullOdd
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public Character Banker
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public Character Me
		{
			get
			{
				return null;
			}
		}

		public GameObject LastDaCard
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public GameObject SignObj
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public int CardCount
		{
			get
			{
				return default;
			}
		}

		public Table(SiChuanMahjongPanel v)
		{
		}

		public void Start()
		{
		}

		public Character GetCharacter(int index)
		{
			return null;
		}

		public Card PopCard()
		{
			return default;
		}

		public bool PopCard(Card card)
		{
			return default;
		}

		public int FindCard(Card card)
		{
			return default;
		}

		public void CalcResult()
		{
		}

		public bool IsGameOver()
		{
			return default;
		}

		public void ShowResult()
		{
		}

		public void AddShowCardNum(Card card, int num = 1)
		{
		}
	}
}
