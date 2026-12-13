using System;
using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class AirPlaneHero : MonoBehaviour
{

	public float moveSpeed;

	public float Dup;

	public float Dright;

	private float targetDup;

	private float targetDright;

	private float velocityDup;

	private float velocityDright;

	public bool canPlayAnim;

	public int fps;

	public float timer;

	public float timerExplode;

	public Sprite[] sprites;

	public Sprite[] spritesExplode;

	public Image sr;

	public float superWeaponTime;

	private float restSuperWeaponTime;

	public int weaponCount;

	public AirPlaneGun gunTop;

	public AirPlaneGun gunLeft;

	public AirPlaneGun gunRight;

	private int hp;

	public Transform hpTran;

	private int _oriHp;

	public int boomRestNum;

	public Text boomText;

	public Image redBg;

	public AudioSource[] audioList;

	private Vector3 _oriPos;

	[HideInInspector]
	public float wuDiTime;

	private float _wuDiTimeAll;

	private bool _isDead;

	public int Hp
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public void Reset()
	{
	}

	private void Update()
	{
	}

	private void ToSuperWeapon()
	{
	}

	private void ToNormalWeapon()
	{
	}

	private void OnTriggerEnter2D(Collider2D other)
	{
	}

	private void obf4_1()
	{
	}

	public void BeginWuDi()
	{
	}

	public AirPlaneHero()
	{
	}

	private void _003CBeginWuDi_003Eb__42_1()
	{
	}

	private void _003CBeginWuDi_003Eb__42_2()
	{
	}
}
