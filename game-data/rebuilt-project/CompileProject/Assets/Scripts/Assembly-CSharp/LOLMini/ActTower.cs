using System;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

namespace LOLMini
{
	public class ActTower : Actor
	{

		internal Action<Actor> m_onUnderAttack;

		internal Image image;

		internal event Action<Actor> onUnderAttack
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
