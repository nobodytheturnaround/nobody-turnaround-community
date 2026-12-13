using System;

namespace SmallGame
{
	[Serializable]
	public struct SingDataTime
	{
		public static SingDataTime Zero;

		public int Minute;

		public int Secound;

		public int Millisecond;

		public int NowMillisecond
		{
			get
			{
				return default;
			}
		}

		public SingDataTime(int minu, int seco, int mill)
		{ this = default(SingDataTime); 
		}

		public static SingDataTime operator -(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public static SingDataTime operator +(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public static bool operator >(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public static bool operator <(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public static bool operator ==(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public static bool operator !=(SingDataTime obj1, SingDataTime obj2)
		{
			return default;
		}

		public override string ToString()
		{
			return null;
		}
	}
}
