using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

namespace RZKitchen
{
	public class RZKITGameManager : MonoBehaviour
	{

		[HideInInspector]
		public static RZKITGameManager SP;

		public KITWorkState WorkState;

		public int LevelID;

		[DisplayOnly]
		public int Score;

		[DisplayOnly]
		public float curtime;

		public Light m_light;

		public FMColor m_fmcolor;

		public Camera Camera;

		public KITMainCamera MainCamera;

		public RZKITPlayer player;

		public ParticleSystem VinEffects;

		public KITNpcControl npcCtrl;

		public KITMoveCom[] moveComs;

		public KITChopGo chopGo;

		public KITChurnCtrl churnCtrl;

		public KITDishCtrl dishCtrl;

		public KITSauteCtrl sauteCtrl;

		internal KITData data;

		internal bool isEnable;

		public KITData Data
		{
			get
			{
				return null;
			}
		}

		public bool IsEnable
		{
			get
			{
				// AUTOGEN RZKitchen.RZKITGameManager.get_IsEnable
			return this.isEnable;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		internal void Awake()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.Awake
		RZKitchen.RZKITGameManager.SP = this;
		return;
			// END-AUTOGEN
		}

		public bool JudgmentFoodCurNeed(int foodID, int knikeCnt)
		{
			return default;
		}

		public float GetFoodCurNeed(int foodID)
		{
			return default;
		}

		public void SetPoints(float time)
		{
		}

		public void GameLoseSetPoints()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.GameLoseSetPoints
		this.Score = -1;
		return;
			// END-AUTOGEN
		}

		internal void SetScore(int cnt)
		{
		}

		internal void Start()
		{
		}

		internal IEnumerator DelayStart()
		{
			return null;
		}

		internal void Init()
		{
		}

		internal void FirstInit()
		{
		}

		internal void BeginnerGuidance()
		{
		}

		public void GameContinue()
		{
		}

		public void GameLose()
		{
		}

		public void GameVin(float time)
		{
			// AUTOGEN RZKitchen.RZKITGameManager.GameVin
		this.SetPoints(time);
		return;
			// END-AUTOGEN
		}

		internal void TestNextButton()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.TestNextButton
		this.Init();
		return;
			// END-AUTOGEN
		}

		public void GameStart()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.GameStart
		UnityEngine.ParticleSystem pUVar1 = default;
		pUVar1 = this.VinEffects;
		pUVar1.Stop();
		this.isEnable = true;
		return;
			// END-AUTOGEN
		}

		public void GameStop()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.GameStop
		this.isEnable = false;
		return;
			// END-AUTOGEN
		}

		public void ClearOver()
		{
			// AUTOGEN RZKitchen.RZKITGameManager.ClearOver
		KITUISettlement __this_00 = default;
		bool cVar4 = default;
		int iVar1 = default;
		RZKitchenPanel pRVar2 = default;
		RZKitchen.RZKITGameManager pRVar3 = default;
		pRVar2 = RZKitchenPanel.SP;
		cVar4 = Cv.B((pRVar2 != null));
		if (!cVar4) {
			return;
		}
		pRVar2 = RZKitchenPanel.SP;
		pRVar3 = RZKitchen.RZKITGameManager.SP;
		if ((pRVar3 != null) && (pRVar2 != null)) {
			__this_00 = pRVar2.settlement;
			iVar1 = (int)(pRVar3.Score);
			if (__this_00 != null) {
				__this_00.total = iVar1;
				__this_00.score = iVar1;
				__this_00.days = 0x17;
				__this_00.time = 0.0f;
				__this_00.isUpdate = true;
				__this_00.cnt = 0;
				__this_00.DisplaySettlement();
				return;
			}
		}
			// END-AUTOGEN
		}

		public RZKITGameManager()
		{
		}
	}
}
