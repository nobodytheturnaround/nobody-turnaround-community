using System;
using System.Collections.Generic;

namespace SmallGame
{
	[Serializable]
	public class AttackRange
	{
		public Dictionary<int, int> highsAtt;

		public Dictionary<int, int> lowsAtt;

		public Dictionary<int, int> highsHp;

		public Dictionary<int, int> lowsHP;

		public override string ToString()
		{
			return null;
		}

		public AttackRange()
		{
		}
	}
}
