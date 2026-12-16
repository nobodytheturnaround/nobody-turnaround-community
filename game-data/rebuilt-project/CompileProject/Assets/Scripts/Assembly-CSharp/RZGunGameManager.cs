using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using MemoryCheck;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class RZGunGameManager : MonoBehaviour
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

	internal MemoryInt score;

	[SerializeField]
	internal GunBalloonControl balloonCtrl;

	[SerializeField]
	internal RZGunMainCamera rzgCamera;

	[SerializeField]
	internal GunControl GunCtrl;

	internal RZGunUIPanel UIPanel;

	public float EndTime;

	internal float curtime;

	public Transform[] Lights;

	public bool IsEnable;

	internal bool ESC;

	internal bool isShowSet;

	internal int qinxu;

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
			// AUTOGEN RZGunGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.EndTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return fVar1 - (fVar4 - this.curtime);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN RZGunGameManager.Awake
		RZGunGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
		// AUTOGEN RZGunGameManager.Start
		this.ResetStart();
		return;
		// END-AUTOGEN
	}

	internal void ResetStart()
	{
	}

	internal void ShowMat(bool _balloonIsNumber)
	{
	}

	internal void Update()
	{
		// AUTOGEN RZGunGameManager.Update
		bool _balloonIsNumber = default;
		bool cVar1 = default;
		float fVar4 = default;
		if (this.IsEnable == false) {
			UnityEngine.Cursor.visible = true;
			return;
		}
		if (this.ESC == false) {
			cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
			if (cVar1) {
				this.GameStop();
				return;
			}
		}
		fVar4 = (float)(this.NowTime);
		if (fVar4 <= 0.0f) {
			this.IsEnable = false;
			this.ShowSettlementPanel();
			return;
		}
		cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)9));
		if (cVar1) {
			_balloonIsNumber = Cv.B(this.balloonIsNumber == false);
			this.balloonIsNumber = _balloonIsNumber;
			this.ShowMat(Cv.B(_balloonIsNumber));
		}
		UnityEngine.Cursor.visible = false;
		return;
		// END-AUTOGEN
	}

	internal void DelayStart()
	{
	}

	internal IEnumerator Init()
	{
		return null;
	}

	internal void GameStop()
	{
	}

	internal void GameContinue()
	{
	}

	public void OnHit()
	{
		// AUTOGEN RZGunGameManager.OnHit
		GunBalloonControl __this_00 = default;
		object lVar7 = default;
		RZGunMainCamera pRVar1 = default;
		RZGunUIPanel pRVar3 = default;
		UnityEngine.Animator pUVar2 = default;
		UnityEngine.UI.Text pUVar4 = default;
		UnityEngine.Camera pUVar5 = default;
		UnityEngine.Transform start = default;
		pRVar1 = this.rzgCamera;
		if (pRVar1 != null) {
			pRVar1.isUpdate = false;
			pUVar2 = pRVar1.anima;
			if (pUVar2 != null) {
				pUVar2.enabled = true;
				pUVar2 = pRVar1.anima;
				if (pUVar2 != null) {
					pUVar2.Play("");
					pRVar3 = this.UIPanel;
					if (pRVar3 != null) {
						pRVar3.isFollow = false;
						pUVar4 = pRVar3.CtDownText;
						if (pUVar4 != null) {
							lVar7 = pUVar4.gameObject;
							if (!Cv.Z(((UnityEngine.GameObject)lVar7))) {
								lVar7 = ((UnityEngine.GameObject)lVar7).GetComponent<UnityEngine.Animator>();
								if (!Cv.Z(((UnityEngine.Animator)lVar7))) {
									((UnityEngine.Animator)lVar7).enabled = false;
									__this_00 = this.balloonCtrl;
									pUVar5 = this.Camera;
									if (pUVar5 != null) {
										start = pUVar5.transform;
										if (__this_00 != null) {
											__this_00.HitBalloon(start, this.CROSSHAIR);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN RZGunGameManager.OnContinue
		GunControl pGVar1 = default;
		RZGunMainCamera pRVar2 = default;
		RZGunUIPanel pRVar4 = default;
		UnityEngine.Animator pUVar3 = default;
		pGVar1 = this.GunCtrl;
		if (pGVar1 != null) {
			pGVar1.isUpdate = true;
			pRVar2 = this.rzgCamera;
			if (pRVar2 != null) {
				pUVar3 = pRVar2.anima;
				pRVar2.isUpdate = true;
				if (pUVar3 != null) {
					pUVar3.enabled = false;
					pRVar4 = this.UIPanel;
					if (pRVar4 != null) {
						pRVar4.isFollow = true;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowConfetti()
	{
	}

	public void ShowColorEffect(BalloonColor _color)
	{
	}

	internal void HideButtle()
	{
	}

	internal void ShowSettlementPanel()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction(int count)
	{
	}

	public int GetCnt()
	{
		// AUTOGEN RZGunGameManager.GetCnt
		int iVar1 = default;
		iVar1 = (int)(this.Score);
		if (iVar1 < 1) {
			return 0;
		}
		iVar1 = (int)(this.Score);
		return iVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void GameOver()
	{
	}

	public RZGunGameManager()
	{
	}

	internal void _003CDelayStart_003Eb__43_0()
	{
	}

	internal void _003CHideButtle_003Eb__52_0()
	{
	}

	internal void _003CGameOver_003Eb__58_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _DelayStart_b__43_0()
	{
	}

	internal void _HideButtle_b__52_0()
	{
		// AUTOGEN RZGunGameManager._HideButtle_b__52_0
		if (this.BulletMax < this.BulletCnt) {
			this.ShowSettlementPanel();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void _GameOver_b__58_0()
	{
	}

	// LAMBDAGEN-END

}
