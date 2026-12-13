using UnityEngine;
using UnityEngine.UI;

public class AirPlaneEnemy : MonoBehaviour
{
	public int hp;

	public float speed;

	public AirPlneEnemyType type;

	public int score;

	public bool isDead;

	public Sprite[] sprites;

	public float timer;

	public int fps;

	public Image SR;

	public AudioClip auClip;

	internal int _hpOri;

	internal Sprite _spOri;

	public float Speed
	{
		get
		{
			return default;
		}
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public void BeHit()
	{
	}

	internal void PushPool()
	{
		// AUTOGEN AirPlaneEnemy.PushPool
		AirPlanePool __this_00 = default;
		UnityEngine.GameObject obj = default;
		AirPlaneGameManager pAVar2 = default;
		UnityEngine.UI.Image pUVar1 = default;
		int type = default;
		this.isDead = false;
		this.timer = 0.0f;
		this.hp = this._hpOri;
		pUVar1 = this.SR;
		if (pUVar1 != null) {
			pUVar1.sprite = this._spOri;
			pAVar2 = AirPlaneGameManager.Instance;
			if (pAVar2 != null) {
				__this_00 = pAVar2.pool;
				type = (int)(this.type);
				obj = this.gameObject;
				if (__this_00 != null) {
					__this_00.Push((AirPlneEnemyType)type, obj);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void OnTriggerEnter2D(Collider2D other)
	{
	}

	public AirPlaneEnemy()
	{
	}
}
