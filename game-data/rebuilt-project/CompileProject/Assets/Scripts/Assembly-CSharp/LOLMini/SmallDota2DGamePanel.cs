using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

namespace LOLMini
{
	public class SmallDota2DGamePanel : BasePanel
	{





		public static SmallDota2DGamePanel Instance;

		public GamePlay gamePlay;

		public HeroSelect heroSelect;

		internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

		internal bool isSurfInternet;

		internal float NetBarTime;

		public void StartSelect()
		{
			// AUTOGEN LOLMini.SmallDota2DGamePanel.StartSelect
		UnityEngine.GameObject lVar4 = default;
		HeroSelect pHVar2 = default;
		LOLMini.GamePlay pLVar1 = default;
		pLVar1 = this.gamePlay;
		if (pLVar1 != null) {
			lVar4 = pLVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pHVar2 = this.heroSelect;
				if (pHVar2 != null) {
					lVar4 = pHVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(true);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		public void StartBattle(List<int> red, List<int> blue, int mheroid)
		{
		}

		public override void OnInit()
		{
			// AUTOGEN LOLMini.SmallDota2DGamePanel.OnInit
		this.OnInit();
		LOLMini.SmallDota2DGamePanel.Instance = this;
		return;
			// END-AUTOGEN
		}

		public override void ShowPanel(params object[] objs)
		{
		}

		public void GameOver()
		{
		}

		public override void HidePanel()
		{
		}

		public void LoadSprite(Image im, string spriteName, UnityAction action = default)
		{
		}

		public void LoadSprite(string spriteName, UnityAction<Sprite> action)
		{
		}

		public SmallDota2DGamePanel()
		{
		}
	}
}
