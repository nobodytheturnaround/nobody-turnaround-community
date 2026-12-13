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
			// AUTOGEN FrameWork.PoolManager.Pop
		System.Collections.Generic.Stack<GameObject> pSVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		if (Cv.Z(type)) {
			pSVar2 = this.npccontentlist;
		} else
		if ((long)type == 1) {
			pSVar2 = this.npccontentPicturelist;
		} else {
			if ((long)type != 2) {
				return null;
			}
			pSVar2 = this.playertopuilist;
		}
		if (pSVar2.Count < 1) {
			return null;
		}
		pUVar1 = pSVar2.Pop();
		return pUVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
