using UnityEngine;

namespace LOLMini
{
	public class ActSoldier : Actor
	{
		public SolderLine line;

		public ActSoldier(GameObject go, Attr attr, Team t, Position pos, Camp c, SolderLine l) : base(go, attr)
		{
		}
	}
}
