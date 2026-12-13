using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class GameRecordInfo
	{
		public int StroyId;

		public List<float> everyMoney;

		public List<float> everyAddMoney;

		public List<int> everySkillnum;

		public List<int> everyHightestWorkDifficult;

		public GameRecordInfo()
		{
		}
	}
}
