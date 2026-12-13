
namespace Mahjong
{
	public struct Card
	{
		internal byte _value;

		public Color Color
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

		public string Url
		{
			get
			{
				return null;
			}
		}

		public string CardPng
		{
			get
			{
				return null;
			}
		}

		public Card(Color color, byte point)
		{ this = default(Card); 
		}

		public static bool operator ==(Card a, Card b)
		{
			return default;
		}

		public static bool operator !=(Card a, Card b)
		{
			return default;
		}

		public override bool Equals(object obj)
		{
			return default;
		}

		public override int GetHashCode()
		{
			return default;
		}

		public override string ToString()
		{
			return null;
		}
	}
}
