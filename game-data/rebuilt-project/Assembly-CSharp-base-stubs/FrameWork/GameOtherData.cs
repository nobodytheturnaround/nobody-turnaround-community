using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class GameOtherData
	{
		public string version;

		public bool[] isOneDaySave;

		public StoryUnLockData unlockData;

		public List<int> alreadyUnlockLabelList;

		public List<int> passthroughLabelList;

		public List<int> alreadyUnLockGameAchieveMentList;

		public float initAddMoney;

		public int initAddMorality;

		public int initarrtibutePoints;

		public int recordIndex;

		public ActOneInfo actOne;

		public List<string> actOneAlreadyUnlockStar;

		public GameOtherData()
		{
		}
	}
}
