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

		internal static float teamBattleTimer;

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

		internal float enemyFindTimer;

		public GameReusltUI result;

		public GameObject touxiang;

		public GameObject huichengRed;

		public GameObject huichengBlue;

		public static float GameTime
		{
			get
			{
				// AUTOGEN LOLMini.GamePlay.get_GameTime
			float fVar3 = default;
			fVar3 = (float)(((float)UnityEngine.Time.realtimeSinceStartup));
			return fVar3 - LOLMini.GamePlay.gameStartTime;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		internal void Awake()
		{
			// AUTOGEN LOLMini.GamePlay.Awake
		string config = default;
		UnityEngine.GameObject lVar5 = default;
		LOLMini.GameReusltUI pLVar2 = default;
		System.Collections.Generic.List<Actor> pSVar4 = default;
		UnityEngine.TextAsset pUVar1 = default;
		LOLMini.GamePlay.Instance = this;
		pUVar1 = this.configText;
		if (pUVar1 != null) {
			config = pUVar1.text;
			LOLMini.DataManager.InitConfig(config);
			pSVar4 = new System.Collections.Generic.List<Actor>();
			this.actors = pSVar4;
			pLVar2 = this.result;
			if (pLVar2 != null) {
				lVar5 = pLVar2.gameObject;
				if (lVar5 != null) {
					lVar5.SetActive(false);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		internal void Start()
		{
		}

		public void Reset()
		{
		}

		public void DelayTask(float time, Action a)
		{
		}

		internal IEnumerator DoTask(float time, Action a)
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
			// AUTOGEN LOLMini.GamePlay.ShowWin
		LOLMini.GameReusltUI __this_00 = default;
		__this_00 = this.result;
		if (LOLMini.DataManager.myTeam == fail) {
			if (__this_00 != null) {
				__this_00.Show(Cv.B(false));
				return;
			}
		} else
		if (__this_00 != null) {
			__this_00.Show(Cv.B(true));
			return;
		}
			// END-AUTOGEN
		}

		internal void TeamBattle()
		{
			// AUTOGEN LOLMini.GamePlay.TeamBattle
		int iVar1 = default;
		iVar1 = (int)(UnityEngine.Random.Range(0, 3));
		LOLMini.GamePlay.teamPosion = (LOLMini.Position)(iVar1);
		return;
			// END-AUTOGEN
		}

		internal void Update()
		{
		}

		internal void UpdateNearestEnemy()
		{
		}

		internal void WildTimer()
		{
		}

		internal void Spawn()
		{
		}

		public void AddActor(Actor act)
		{
			// AUTOGEN LOLMini.GamePlay.AddActor
		System.Collections.Generic.List<Actor> pSVar1 = default;
		pSVar1 = this.actors;
		pSVar1.Add(act);
		return;
			// END-AUTOGEN
		}

		public void RemoveActor(Actor act)
		{
		}

		internal IEnumerator SpawnSoldiers()
		{
			return null;
		}

		public GamePlay()
		{
		}
	}
}
