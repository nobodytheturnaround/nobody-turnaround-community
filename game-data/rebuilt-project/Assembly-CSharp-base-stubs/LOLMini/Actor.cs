using UnityEngine;
using UnityEngine.UI;

namespace LOLMini
{
	public class Actor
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
				return default;
			}
		}

		public Transform Transform
		{
			get
			{
				return null;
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
				return default;
			}
		}

		public int Def
		{
			get
			{
				return default;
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
		}

		private void _003CDie_003Eb__47_0()
		{
		}
	}
}
