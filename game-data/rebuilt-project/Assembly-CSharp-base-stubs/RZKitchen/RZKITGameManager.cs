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

		private KITData data;

		private bool isEnable;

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
				return default;
			}
		}

		private void Awake()
		{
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
		}

		private void SetScore(int cnt)
		{
		}

		private void Start()
		{
		}

		private IEnumerator DelayStart()
		{
			return null;
		}

		private void Init()
		{
		}

		private void FirstInit()
		{
		}

		private void BeginnerGuidance()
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
		}

		private void TestNextButton()
		{
		}

		public void GameStart()
		{
		}

		public void GameStop()
		{
		}

		public void ClearOver()
		{
		}

		public RZKITGameManager()
		{
		}
	}
}
