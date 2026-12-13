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

		private Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

		private bool isSurfInternet;

		private float NetBarTime;

		public void StartSelect()
		{
		}

		public void StartBattle(List<int> red, List<int> blue, int mheroid)
		{
		}

		public override void OnInit()
		{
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
