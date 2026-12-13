using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

namespace LOLMini
{
	public class GamePlay : MonoBehaviour
	{


		public static List<Actor> boss;

		public static bool teamBattleTime;

		private static float teamBattleTimer;

		public static Position teamPosion;

		public static GamePlay Instance;

		public Camp redCamp;

		public Camp blueCamp;

		public List<WildCamp> wildPoints;

		[HideInInspector]
		public bool gameOver;

		public static float gameStartTime;

		public List<Actor> actors;

		public TextAsset configText;

		private float enemyFindTimer;

		public GameReusltUI result;

		public GameObject touxiang;

		public GameObject huichengRed;

		public GameObject huichengBlue;

		public static float GameTime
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

		public void Reset()
		{
		}

		public void DelayTask(float time, Action a)
		{
		}

		private IEnumerator DoTask(float time, Action a)
		{
			return null;
		}

		public static void Delay(float time, Action a)
		{
		}

		public WildCamp GetBoss()
		{
			return null;
		}

		public WildCamp GetNearWild(Vector2 p)
		{
			return null;
		}

		public void StartBattle(List<int> red, List<int> blue, int mheroid)
		{
		}

		public void InitWildCamps()
		{
		}

		public void ShowWin(Team fail)
		{
		}

		private void TeamBattle()
		{
		}

		private void Update()
		{
		}

		private void UpdateNearestEnemy()
		{
		}

		private void WildTimer()
		{
		}

		private void Spawn()
		{
		}

		public void AddActor(Actor act)
		{
		}

		public void RemoveActor(Actor act)
		{
		}

		private IEnumerator SpawnSoldiers()
		{
			return null;
		}

		public GamePlay()
		{
		}
	}
}
