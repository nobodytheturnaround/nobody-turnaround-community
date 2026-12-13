using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	public class CoroutineManager : BaseManager
	{
		public static WaitForEndOfFrame WaitForEndOfFrame { get; private set; }
		public static WaitForFixedUpdate WaitForFixedUpdate { get; private set; }

		internal Dictionary<long, _Coroutine> m_CoroutineMap;
		internal long m_nCurID;

		protected override void OnInitialize()
		{
			m_CoroutineMap = new Dictionary<long, _Coroutine>();
			WaitForEndOfFrame = new WaitForEndOfFrame();
			WaitForFixedUpdate = new WaitForFixedUpdate();
		}

		protected override void OnDispose()
		{
			StopAllCoroutine();
			m_CoroutineMap = null;
		}

		public void StopAllCoroutine()
		{
			if (m_CoroutineMap == null) return;
			foreach (var kv in m_CoroutineMap) kv.Value.Dispose();
			m_CoroutineMap.Clear();
			if (GameManager.Instance != null) GameManager.Instance.StopAllCoroutines();
		}

		public long StartCoroutine(IEnumerator pCo)
		{
			long id = ++m_nCurID;
			var co = new _Coroutine(id, pCo);
			m_CoroutineMap[id] = co;
			GameManager.Instance.StartCoroutine(co.Wrap());
			return id;
		}

		public void StopCoroutine(long pID)
		{
			_Coroutine co;
			if (m_CoroutineMap != null && m_CoroutineMap.TryGetValue(pID, out co))
			{
				co.Dispose();
				m_CoroutineMap.Remove(pID);
			}
		}

		public long CallDelay(float pDelaySeconds, Action pCallback)
		{
			return StartCoroutine(_CallDelay(pDelaySeconds, pCallback));
		}

		internal IEnumerator _CallDelay(float pDelaySeconds, Action pCallback)
		{
			yield return new WaitForSeconds(pDelaySeconds);
			if (pCallback != null) pCallback();
		}

		public CoroutineManager()
		{
		}
	}
}
