using System;

namespace SmallGame
{
	[Serializable]
	public struct SingFilePath
	{
		public string spectrumFileName;

		public string lrcFileName;

		public string recFileName;

		public string banzouName;

		public string yuanchangName;

		public SingFilePath(string s, string l, string r, string bn, string yn)
		{ this = default(SingFilePath); 
		}
	}
}
