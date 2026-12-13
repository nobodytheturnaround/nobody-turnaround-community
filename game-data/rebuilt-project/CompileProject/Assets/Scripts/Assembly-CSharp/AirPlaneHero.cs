using System;
using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class AirPlaneHero : MonoBehaviour
{

	public float moveSpeed;

	public float Dup;

	public float Dright;

	internal float targetDup;

	internal float targetDright;

	internal float velocityDup;

	internal float velocityDright;

	public bool canPlayAnim;

	public int fps;

	public float timer;

	public float timerExplode;

	public Sprite[] sprites;

	public Sprite[] spritesExplode;

	public Image sr;

	public float superWeaponTime;

	internal float restSuperWeaponTime;

	public int weaponCount;

	public AirPlaneGun gunTop;

	public AirPlaneGun gunLeft;

	public AirPlaneGun gunRight;

	internal int hp;

	public Transform hpTran;

	internal int _oriHp;

	public int boomRestNum;

	public Text boomText;

	public Image redBg;

	public AudioSource[] audioList;

	internal Vector3 _oriPos;

	[HideInInspector]
	public float wuDiTime;

	internal float _wuDiTimeAll;

	internal bool _isDead;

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

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	public void Reset()
	{
	}

	internal void Update()
	{
	}

	internal void ToSuperWeapon()
	{
	}

	internal void ToNormalWeapon()
	{
	}

	internal void OnTriggerEnter2D(Collider2D other)
	{
	}

	internal void obf4_1()
	{
	}

	public void BeginWuDi()
	{
	}

	public AirPlaneHero()
	{
	}

	internal void _003CBeginWuDi_003Eb__42_1()
	{
	}

	internal void _003CBeginWuDi_003Eb__42_2()
	{
	}
}
