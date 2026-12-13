
namespace Mahjong
{
	public struct CardPair
	{
		internal byte _value;

		public PairType Type
		{
			get
			{
				return default;
			}
		}

		public byte Point
		{
			get
			{
				return default;
			}
		}

		public CardPair(PairType type, byte point)
		{ this = default(CardPair); 
		}

		public override string ToString()
		{
			return null;
		}
	}
}
