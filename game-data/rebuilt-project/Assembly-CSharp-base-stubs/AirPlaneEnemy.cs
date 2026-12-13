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

	private int _hpOri;

	private Sprite _spOri;

	public float Speed
	{
		get
		{
			return default;
		}
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public void BeHit()
	{
	}

	private void PushPool()
	{
	}

	private void OnTriggerEnter2D(Collider2D other)
	{
	}

	public AirPlaneEnemy()
	{
	}
}
