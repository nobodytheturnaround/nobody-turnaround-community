using System.Collections.Generic;

namespace SmallGame
{
	public struct LyricSpectrum
	{
		public SingDataTime StartTime;

		public SingDataTime EndTime;

		public string Word;

		public float AverageHz;

		public Dictionary<SingDataTime, SingSpectrum> DataSpectrums;
	}
}
