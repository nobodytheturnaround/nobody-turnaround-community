using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using MemoryCheck;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class RZGunGameManager : MonoBehaviour
{




	[HideInInspector]
	public static RZGunGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public BalloonColor color;

	public Light m_light;

	public FMColor m_fmcolor;

	public Camera Camera;

	public Transform CROSSHAIR;

	public Transform EffeTrans;

	public GameObject[] Effects;

	public GameObject Confetti;

	[DisplayOnly]
	public int BulletMax;

	[DisplayOnly]
	public int BulletCnt;

	public int level1score;

	public int level2score;

	[DisplayOnly]
	public bool balloonIsNumber;

	public Material shuziMat;

	public Material noszMat;

	public Transform[] balloonTrans;

	[HideInInspector]
	public int sub;

	[HideInInspector]
	public int add;

	[HideInInspector]
	public int HitCnt;

	[HideInInspector]
	public int MissCnt;

	[HideInInspector]
	public int MisplayCnt;

	public AudioSource AudioBgm;

	private MemoryInt score;

	[SerializeField]
	private GunBalloonControl balloonCtrl;

	[SerializeField]
	private RZGunMainCamera rzgCamera;

	[SerializeField]
	private GunControl GunCtrl;

	private RZGunUIPanel UIPanel;

	public float EndTime;

	private float curtime;

	public Transform[] Lights;

	public bool IsEnable;

	private bool ESC;

	private bool isShowSet;

	private int qinxu;

	public int Score
	{
		get
		{
			return default;
		}
	}

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void ResetStart()
	{
	}

	private void ShowMat(bool _balloonIsNumber)
	{
	}

	private void Update()
	{
	}

	private void DelayStart()
	{
	}

	private IEnumerator Init()
	{
		return null;
	}

	private void GameStop()
	{
	}

	private void GameContinue()
	{
	}

	public void OnHit()
	{
	}

	public void OnContinue()
	{
	}

	public void ShowConfetti()
	{
	}

	public void ShowColorEffect(BalloonColor _color)
	{
	}

	private void HideButtle()
	{
	}

	private void ShowSettlementPanel()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction(int count)
	{
	}

	public int GetCnt()
	{
		return default;
	}

	public void GameOver()
	{
	}

	public RZGunGameManager()
	{
	}

	private void _003CDelayStart_003Eb__43_0()
	{
	}

	private void _003CHideButtle_003Eb__52_0()
	{
	}

	private void _003CGameOver_003Eb__58_0()
	{
	}
}
