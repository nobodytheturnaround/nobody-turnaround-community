using System.Collections.Generic;

namespace FrameWork
{
	public class _MessageHandlerCollection
	{
		internal List<MessageCallback> m_HandlerList = new List<MessageCallback>();

		public int Count { get { return m_HandlerList.Count; } }

		public _MessageHandlerCollection()
		{
		}

		public void AddHandler(MessageCallback pCallback)
		{
			if (!m_HandlerList.Contains(pCallback))
				m_HandlerList.Add(pCallback);
		}

		public void RemoveHandler(MessageCallback pCallback)
		{
			m_HandlerList.Remove(pCallback);
		}

		public void DispatchMessage(params object[] pParam)
		{
			// iterate over a copy: handlers may add/remove handlers while running
			MessageCallback[] copy = m_HandlerList.ToArray();
			for (int i = 0; i < copy.Length; i++)
			{
				try
				{
					copy[i](pParam);
				}
				catch (System.Exception e)
				{
					UnityEngine.Debug.LogException(e);
				}
			}
		}

		public void Dispose()
		{
			m_HandlerList.Clear();
		}
	}
}
