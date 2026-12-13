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
				return null;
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
		}

		public Camp(List<int> heroIds, Team team, RectTransform w)
		{
		}

		private void OnCampAttacked()
		{
		}

		private void OnGaodiAttacked(Actor act, ActTower actTower)
		{
		}

		private void InitTower()
		{
		}

		public void SpawnSoldier()
		{
		}

		private void _003CInitTower_003Eb__14_0(Actor act)
		{
		}

		private void _003CInitTower_003Eb__14_1(Actor a)
		{
		}

		private void _003CInitTower_003Eb__14_2(Actor a)
		{
		}

		private void _003CInitTower_003Eb__14_3(Actor a)
		{
		}
	}
}
