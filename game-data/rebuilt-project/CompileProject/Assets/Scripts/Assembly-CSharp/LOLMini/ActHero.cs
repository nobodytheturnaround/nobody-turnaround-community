using UnityEngine;

namespace LOLMini
{
	public class ActHero : Actor
	{
		internal StateMoveWithSoldier moveWithSoldier;

		public HeroData heroData;

		public GameObject returnEf;

		public ActHero(GameObject go, AiLevel level, Attr attr, HeroData hd, Position p) : base(go, attr)
		{
		}

		public void Init(Team t, Camp c)
		{
		}

		public void OnReborn()
		{
		}

		public SolderLine GetLine()
		{
			return null;
		}
	}
}
