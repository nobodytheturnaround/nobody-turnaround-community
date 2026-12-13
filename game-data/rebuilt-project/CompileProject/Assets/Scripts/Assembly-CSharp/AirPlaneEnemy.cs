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
	}

	internal void OnTriggerEnter2D(Collider2D other)
	{
	}

	public AirPlaneEnemy()
	{
	}
}
