using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

namespace FrameWork
{
	public class PoolManager : BaseManager
	{

		public Stack<GameObject> npccontentlist;

		public Stack<GameObject> npccontentPicturelist;

		public Stack<GameObject> playertopuilist;

		public ETTask InitPoolManager()
		{
			return null;
		}

		public GameObject Pop(PoolType type)
		{
			return null;
		}

		public void Push(GameObject go, PoolType type)
		{
		}

		protected override void OnInitialize()
		{
		}

		protected override void OnReset()
		{
		}

		public PoolManager()
		{
		}
	}
}
