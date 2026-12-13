using System;

namespace MemoryCheck
{
	internal class ThreadSafeRandom
	{
		private static readonly Random Global;

		[ThreadStatic]
		private static Random local;

		public static int Next(int minInclusive, int maxExclusive)
		{
			return default;
		}

		public static long NextLong(long minInclusive, long maxExclusive)
		{
			return default;
		}

		public static void NextBytes(byte[] buffer)
		{
		}

		public static void NextChars(char[] buffer)
		{
		}

		public static int Next()
		{
			return default;
		}

		public static int Next(int maxExclusive)
		{
			return default;
		}

		private static long NextLong(Random random, long minInclusive, long maxExclusive)
		{
			return default;
		}

		private static void NextChars(Random random, char[] buffer)
		{
		}

		public ThreadSafeRandom()
		{
		}
	}
}
