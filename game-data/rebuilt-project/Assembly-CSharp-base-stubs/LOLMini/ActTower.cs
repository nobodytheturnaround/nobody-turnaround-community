using System;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

namespace LOLMini
{
	public class ActTower : Actor
	{

		private Action<Actor> m_onUnderAttack;

		private Image image;

		private event Action<Actor> onUnderAttack
		{
			add
			{
			}
			remove
			{
			}
		}

		public ActTower(GameObject go, Attr attr, Action<Actor> attacked = default) : base(go, attr)
		{
		}

		public void Init(Team t, Position pos, bool iscamp = false)
		{
		}

		public override void UnderAttack(Actor act, int dmg)
		{
		}
	}
}
