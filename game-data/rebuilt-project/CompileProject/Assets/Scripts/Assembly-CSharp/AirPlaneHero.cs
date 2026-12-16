using System;
using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public partial class AirPlaneHero : MonoBehaviour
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

	// LAMBDAGEN-BEGIN
	internal void _BeginWuDi_b__42_1()
	{
		// AUTOGEN AirPlaneHero._BeginWuDi_b__42_1
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.redBg;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _BeginWuDi_b__42_2()
	{
	}

	// LAMBDAGEN-END

}
