using System;

namespace SmallGame
{
	[Serializable]
	public class CardUpStar
	{
		public int rank;

		public int cardID;

		public int place;

		public int hp;

		public int att;

		public CardUpStar()
		{
		}

		public CardUpStar(int _rank, int _id, int _place, int _hp, int _att, int _q)
		{
		}

		public int GetCurrentPriority()
		{
			return default;
		}
	}
}
