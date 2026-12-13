using System.Collections.Generic;
using UnityEngine;

namespace LOLMini
{
	public class Camp
	{


		public List<ActHero> heros;

		public Team team;

		public SolderLine top;

		public SolderLine mid;

		public SolderLine down;

		public ActTower campTower;

		public RectTransform water;

		public Camp enemyCamp;

		public RectTransform EnemyWater
		{
			get
			{
				// AUTOGEN LOLMini.Camp.get_EnemyWater
			LOLMini.Camp pLVar1 = default;
			pLVar1 = this.enemyCamp;
			return pLVar1.water;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int TowerCount
		{
			get
			{
				return default;
			}
		}

		public int Kill
		{
			get
			{
				return default;
			}
		}

		public int Money
		{
			get
			{
				return default;
			}
		}

		public int Dead
		{
			get
			{
				return default;
			}
		}

		public int Assist
		{
			get
			{
				return default;
			}
		}

		public void SetEnemy(Camp c)
		{
			// AUTOGEN LOLMini.Camp.SetEnemy
		this.enemyCamp = c;
		return;
			// END-AUTOGEN
		}

		public Camp(List<int> heroIds, Team team, RectTransform w)
		{
		}

		internal void OnCampAttacked()
		{
		}

		internal void OnGaodiAttacked(Actor act, ActTower actTower)
		{
		}

		internal void InitTower()
		{
		}

		public void SpawnSoldier()
		{
		}

		internal void _003CInitTower_003Eb__14_0(Actor act)
		{
		}

		internal void _003CInitTower_003Eb__14_1(Actor a)
		{
		}

		internal void _003CInitTower_003Eb__14_2(Actor a)
		{
		}

		internal void _003CInitTower_003Eb__14_3(Actor a)
		{
		}
	}
}
