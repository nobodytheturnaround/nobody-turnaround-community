namespace FrameWork
{
	public class Timer
	{
		public string key;
		public bool ShouldRemove { get; set; }
		public bool InvokeWhenRemove { get; set; }
		public TimerCallback Callback { get; set; }
		public float Tick { get; set; }
		internal float m_fTimeCount;
		internal bool m_bPause;
		internal int m_curCount;
		public int m_maxCount;
		internal bool timeScale;

		public bool ShouldInvoke { get { return !m_bPause && m_fTimeCount >= Tick; } }
		public bool bPause { get { return m_bPause; } }

		public Timer(string pKey, float pTick, TimerCallback pCallback, bool pInvokeNow, int maxCount = -1, bool timeScale = true)
		{
			key = pKey;
			Tick = pTick;
			Callback = pCallback;
			m_maxCount = maxCount;
			this.timeScale = timeScale;
			m_fTimeCount = pInvokeNow ? pTick : 0f;
		}

		public void Update(float pDeltaTime)
		{
			if (m_bPause) return;
			m_fTimeCount += pDeltaTime;
		}

		public void Pause() { m_bPause = true; }
		public void Resume() { m_bPause = false; }
		public void Reset() { m_fTimeCount = 0f; }
		public void Full() { m_fTimeCount = Tick; }

		public void Invoke()
		{
			m_fTimeCount -= Tick;
			if (m_fTimeCount < 0f) m_fTimeCount = 0f;
			m_curCount++;
			if (Callback != null) Callback();
			if (m_maxCount > 0 && m_curCount >= m_maxCount)
				ShouldRemove = true;
		}

		public void Dispose()
		{
			Callback = null;
		}

		internal bool UsesTimeScale { get { return timeScale; } }
	}
}
