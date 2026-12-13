using System;
using System.Collections.Generic;

namespace SmallGame
{
	[Serializable]
	public struct SingLrcData
	{
		public static SingLrcData Zero;

		public SingDataTime StartTime;

		public SingDataTime EndTime;

		public string[] Words;

		public List<SingDataTime> Times;

		public SingLrcData(string[] word, List<SingDataTime> datas)
		{ this = default(SingLrcData); 
		}
	}
}
