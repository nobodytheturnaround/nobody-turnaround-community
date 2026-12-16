using System.Collections.Generic;
using UnityEngine;

namespace LOLMini
{
	public class SolderLine
	{
		public List<ActSoldier> armies;

		public Team team;

		public Position pos;

		public ActTower gaodiTower;

		public ActTower midTower;

		public ActTower outTower;

		public Camp camp;

		public List<Vector2> moveLine;

		public int TowerCount
		{
			get
			{
				return default;
			}
		}

		public SolderLine(Team t, Position d, Camp c)
		{
		}

		public ActTower GetLineTower()
		{
			// AUTOGEN LOLMini.SolderLine.GetLineTower
		LOLMini.Camp pLVar1 = default;
		LOLMini.ActTower pLVar2 = default;
		pLVar2 = this.outTower;
		if (pLVar2 == null) {
			throw new System.NullReferenceException();
		}
		if (pLVar2.isDead != false) {
			pLVar2 = this.midTower;
			if (pLVar2 == null) {
				throw new System.NullReferenceException();
			}
			if (pLVar2.isDead != false) {
				pLVar2 = this.gaodiTower;
				if (pLVar2 == null) {
					throw new System.NullReferenceException();
				}
				if (pLVar2.isDead != false) {
					pLVar1 = this.camp;
					if ((pLVar1 == null) || (Comma.Seq(pLVar2 = pLVar1.campTower, pLVar2 == null))) {
						throw new System.NullReferenceException();
					}
					if (pLVar2.isDead != false) {
						pLVar2 = null;
					}
				}
			}
		}
		return pLVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public void SpawnSoldier()
		{
		}

		internal void _003CSpawnSoldier_003Eb__12_0(Sprite s)
		{
		}
	}
}
