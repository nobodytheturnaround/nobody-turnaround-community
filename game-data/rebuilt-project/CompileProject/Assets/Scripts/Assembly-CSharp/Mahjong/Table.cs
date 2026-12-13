using System.Collections.Generic;
using UnityEngine;

namespace Mahjong
{
	public class Table
	{
		internal Character[] _characters;

		internal Character _banker;

		internal List<Card> _cards;

		internal int _fullOdd;

		public List<ScoreRecordItem> scoreRecordItemList;

		public Dictionary<Card, int> haveShowCardDic;

		internal GameObject _lastDaCard;

		internal GameObject _signObj;

		internal SiChuanMahjongPanel _siChuanMahjongPanel;

		public int SelfIndex
		{
			get
			{
				// AUTOGEN Mahjong.Table.get_SelfIndex
			return 3;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int FullOdd
		{
			get
			{
				// AUTOGEN Mahjong.Table.get_FullOdd
			return this._fullOdd;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN Mahjong.Table.set_FullOdd
			this._fullOdd = value;
			return;
				// END-AUTOGEN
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
				// AUTOGEN Mahjong.Table.set_Banker
			this._banker = value;
			return;
				// END-AUTOGEN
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
				// AUTOGEN Mahjong.Table.get_LastDaCard
			return this._lastDaCard;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN Mahjong.Table.set_LastDaCard
			this._lastDaCard = value;
			return;
				// END-AUTOGEN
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
				// AUTOGEN Mahjong.Table.get_CardCount
			System.Collections.Generic.List<Card> pSVar1 = default;
			pSVar1 = this._cards;
			return pSVar1.Count;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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
