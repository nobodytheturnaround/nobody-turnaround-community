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
			// AUTOGEN LOLMini.ActHero.GetLine
		int iVar1 = default;
		LOLMini.Camp pLVar2 = default;
		iVar1 = (int)(this.position);
		if (iVar1 == 0) {
			pLVar2 = this.camp;
			if (pLVar2 != null) {
				return pLVar2.top;
			}
		} else
		if ((long)iVar1 == 1) {
			pLVar2 = this.camp;
			if (pLVar2 != null) {
				return pLVar2.mid;
			}
		} else {
			if ((long)iVar1 != 2) {
				return null;
			}
			pLVar2 = this.camp;
			if (pLVar2 != null) {
				return pLVar2.down;
			}
		}
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}
	}
}
