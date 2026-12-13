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
			return null;
		}

		public void SpawnSoldier()
		{
		}

		internal void _003CSpawnSoldier_003Eb__12_0(Sprite s)
		{
		}
	}
}
