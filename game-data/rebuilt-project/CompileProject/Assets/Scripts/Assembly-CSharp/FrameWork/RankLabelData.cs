using System;
using System.Collections.Generic;

namespace FrameWork
{
	[Serializable]
	public class RankLabelData
	{
		public int _CumulateRole;

		public List<int> alreadyCompleteWorkidList;

		public int _maxworkDifficultLevel;

		public float _consumeMoney;

		public int _CumulateTotalWorkDays;

		public int _ContinueToWorkDays;

		public List<int> NpcReachEightyList;

		public EvaluationNodesOfEachLayer[] EvaluationLayerData;

		public RankLabelData()
		{
		}
	}
}
