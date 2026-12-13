using System;
using System.Collections.Generic;

namespace SmallGame
{
	[Serializable]
	public struct SingSpectrum
	{
		public Dictionary<int, float> MaxDic;

		public int MaxHz;

		public float MaxFloat;

		public float AveHz;

		public override string ToString()
		{
			return null;
		}

		public void AnalyticalData()
		{
		}
	}
}
