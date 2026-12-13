using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	public class TimerManager : BaseManager
	{
		internal Dictionary<string, Timer> m_TimerMap;
		internal List<string> m_InvokeList;
		internal List<string> m_RemoveList;
		public float scaletime = 1f;

		public Timer AddTimer(string pKey, float pTick, TimerCallback pCallback, bool pInvokeNow = false, int maxCount = -1, bool timeScale = true)
		{
			Timer t;
			if (m_TimerMap.TryGetValue(pKey, out t))
			{
				t.Dispose();
				m_TimerMap.Remove(pKey);
			}
			t = new Timer(pKey, pTick, pCallback, pInvokeNow, maxCount, timeScale);
			m_TimerMap.Add(pKey, t);
			return t;
		}

		public Timer GetTimer(string pKey)
		{
			Timer t;
			m_TimerMap.TryGetValue(pKey, out t);
			return t;
		}

		public void RemoveTimer(string pKey, bool pDoInvoke = false)
		{
			Timer t;
			if (!m_TimerMap.TryGetValue(pKey, out t)) return;
			t.ShouldRemove = true;
			t.InvokeWhenRemove = pDoInvoke;
		}

		public void Clear(bool pDoInvoke = false)
		{
			foreach (var kv in m_TimerMap)
			{
				kv.Value.ShouldRemove = true;
				kv.Value.InvokeWhenRemove = pDoInvoke;
			}
		}

		protected override void OnInitialize()
		{
			m_TimerMap = new Dictionary<string, Timer>();
			m_InvokeList = new List<string>();
			m_RemoveList = new List<string>();
		}

		protected override void OnUpdate()
		{
			m_InvokeList.Clear();
			m_RemoveList.Clear();
			foreach (var kv in m_TimerMap)
			{
				Timer t = kv.Value;
				float dt = t.UsesTimeScale ? Time.deltaTime * scaletime : Time.unscaledDeltaTime;
				t.Update(dt);
				if (t.ShouldRemove) m_RemoveList.Add(kv.Key);
				else if (t.ShouldInvoke) m_InvokeList.Add(kv.Key);
			}
			for (int i = 0; i < m_InvokeList.Count; i++)
			{
				Timer t;
				if (m_TimerMap.TryGetValue(m_InvokeList[i], out t))
				{
					t.Invoke();
					if (t.ShouldRemove && !m_RemoveList.Contains(t.key)) m_RemoveList.Add(t.key);
				}
			}
			for (int i = 0; i < m_RemoveList.Count; i++)
			{
				Timer t;
				if (!m_TimerMap.TryGetValue(m_RemoveList[i], out t)) continue;
				if (t.InvokeWhenRemove) t.Invoke();
				t.Dispose();
				m_TimerMap.Remove(m_RemoveList[i]);
			}
		}

		protected override void OnDispose()
		{
			Clear(false);
			m_TimerMap.Clear();
		}

		public TimerManager()
		{
		}
	}
}
