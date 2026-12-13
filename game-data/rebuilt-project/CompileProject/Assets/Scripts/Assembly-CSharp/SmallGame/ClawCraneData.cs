using System.Collections.Generic;
using UnityEngine;

namespace SmallGame
{
	public class ClawCraneData
	{
		public static ClawCraneData SP;

		public int day;

		public Dictionary<string, ClawTrans> Claws;

		public void SavePos(Transform DollTrans)
		{
		}

		public void SetPos(Transform DollTrans)
		{
		}

		public ClawCraneData()
		{
		}
	}
}
