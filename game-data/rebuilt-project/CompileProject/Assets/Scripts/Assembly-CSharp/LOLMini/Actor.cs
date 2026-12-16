using UnityEngine;
using UnityEngine.UI;

namespace LOLMini
{
	public partial class Actor
	{


		public KDA kda;

		public static long idPool;

		public long ID;

		public MovePath movePath;

		public Attr attr;

		public int atkAdd;

		public int hp;

		public Camp camp;

		public Actor nearestEnemySoldier;

		public float nearSoldieDis;

		public Actor nearestEnemyHero;

		public float nearHeroDis;

		public int money;

		public bool remove;

		public Team team;

		public int exp;

		public int deadExp;

		public int deadGold;

		public FSMSystem fsmSystem;

		public Actor target;

		public Position position;

		public float stiffTime;

		public bool isDead;

		public float rebornTime;

		public GameObject gameObject;

		public Actor lastAttackHero;

		public AiLevel aiLevel;

		public WildCamp wildCamp;

		public float hpPercent
		{
			get
			{
				// AUTOGEN LOLMini.Actor.get_hpPercent
			LOLMini.Attr pLVar1 = default;
			pLVar1 = this.attr;
			return ((float)this.hp) / ((float)pLVar1.HP);
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public Transform Transform
		{
			get
			{
				// AUTOGEN LOLMini.Actor.get_Transform
			UnityEngine.GameObject pUVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			pUVar1 = this.gameObject;
			pUVar3 = pUVar1.transform;
			return pUVar3;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public RectTransform RectTransform
		{
			get
			{
				return null;
			}
		}

		public Vector2 Pos
		{
			get
			{
				return default;
			}
		}

		public int Atk
		{
			get
			{
				// AUTOGEN LOLMini.Actor.get_Atk
			int iVar1 = default;
			int iVar2 = default;
			int iVar4 = default;
			LOLMini.Attr pLVar3 = default;
			pLVar3 = this.attr;
			iVar1 = (int)(pLVar3.ATK_2);
			iVar2 = (int)(pLVar3.ATK_1);
			iVar4 = (int)(UnityEngine.Random.Range(iVar2, iVar1));
			return (iVar4 * this.atkAdd) / 100 + iVar4;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int Def
		{
			get
			{
				// AUTOGEN LOLMini.Actor.get_Def
			int iVar1 = default;
			int iVar3 = default;
			LOLMini.Attr pLVar2 = default;
			pLVar2 = this.attr;
			iVar3 = (int)(pLVar2.DEF_1);
			iVar1 = (int)(pLVar2.DEF_2);
			iVar3 = (int)(UnityEngine.Random.Range(iVar3, iVar1));
			return iVar3;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public Actor(GameObject go, Attr attr)
		{
		}

		public void MoveToTarget(Actor actor)
		{
		}

		public void MoveToPos(Vector2 pos)
		{
		}

		public void MoveNear(Actor actor)
		{
		}

		public void SetDir(Vector2 dir)
		{
		}

		public void Reborn()
		{
			// AUTOGEN LOLMini.Actor.Reborn
		LOLMini.FSMSystem __this_00 = default;
		int iVar1 = default;
		LOLMini.Attr pLVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		if (LOLMini.GamePlay.teamBattleTime != false) {
			this.position = LOLMini.GamePlay.teamPosion;
		}
		pLVar2 = this.attr;
		if (pLVar2 != null) {
			iVar1 = (int)(pLVar2.HP);
			this.hp = (iVar1 * this.atkAdd) / 100 + iVar1;
			this.isDead = false;
			pUVar3 = this.gameObject;
			if (pUVar3 != null) {
				pUVar3.SetActive(true);
				__this_00 = this.fsmSystem;
				if (__this_00 != null) {
					__this_00.PerformTransition((Transition)3);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		public virtual void Update()
		{
		}

		public void MoveOnLine()
		{
		}

		public void StopMove()
		{
		}

		public virtual void Attack(Actor act)
		{
		}

		public virtual void UnderAttack(Actor act, int dmg)
		{
		}

		protected void Die(Actor killer)
		{
		}

		public void AddEffect(string asset)
		{
		}

		public void AddMoney(int m)
		{
		}

		public void Dispose()
		{
			// AUTOGEN LOLMini.Actor.Dispose
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.gameObject;
		UnityEngine.Object.Destroy(pUVar1);
		this.remove = true;
		return;
			// END-AUTOGEN
		}

		internal void _003CDie_003Eb__47_0()
		{
		}

		// LAMBDAGEN-BEGIN
		internal void _Die_b__47_0()
		{
		}

		// LAMBDAGEN-END

	}
}
