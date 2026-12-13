using System.Collections.Generic;

namespace FrameWork
{
	public class MessageManager : BaseManager
	{
		internal Dictionary<LocalMsgID, _MessageHandlerCollection> m_HandlerMap;
		internal Queue<_Message> m_MessageQueue;
		internal object m_LockObj;
		internal const int DISPATCH_MSG_COUNT = 24;

		protected override void OnInitialize()
		{
			m_HandlerMap = new Dictionary<LocalMsgID, _MessageHandlerCollection>();
			m_MessageQueue = new Queue<_Message>();
			m_LockObj = new object();
		}

		public void AddHandler(LocalMsgID pMsgID, MessageCallback pCallback)
		{
			lock (m_LockObj)
			{
				if (pCallback == null) return;
				_MessageHandlerCollection c;
				if (!m_HandlerMap.TryGetValue(pMsgID, out c))
				{
					c = new _MessageHandlerCollection();
					m_HandlerMap.Add(pMsgID, c);
				}
				c.AddHandler(pCallback);
			}
		}

		public void RemoveHandler(LocalMsgID pMsgID, MessageCallback pCallback)
		{
			lock (m_LockObj)
			{
				_MessageHandlerCollection c;
				if (pCallback == null || !m_HandlerMap.TryGetValue(pMsgID, out c)) return;
				c.RemoveHandler(pCallback);
				if (c.Count == 0) m_HandlerMap.Remove(pMsgID);
			}
		}

		public void DelayDispatchMessage(LocalMsgID pMsgID, params object[] pParam)
		{
			lock (m_LockObj)
			{
				if (m_HandlerMap.ContainsKey(pMsgID))
				{
					_Message m;
					m.ID = pMsgID;
					m.Param = pParam;
					m_MessageQueue.Enqueue(m);
				}
			}
		}

		public void DispatchMessageNoDelay(LocalMsgID pMsgID, params object[] pParam)
		{
			_MessageHandlerCollection c;
			if (m_HandlerMap == null || !m_HandlerMap.TryGetValue(pMsgID, out c)) return;
			c.DispatchMessage(pParam);
		}

		public void DispatchMessage(LocalMsgID pMsgID, params object[] pParam)
		{
			DelayDispatchMessage(pMsgID, pParam);
		}

		protected override void OnUpdate()
		{
			if (m_MessageQueue == null) return;
			for (int i = 0; i < DISPATCH_MSG_COUNT && m_MessageQueue.Count > 0; i++)
			{
				_Message m;
				lock (m_LockObj) { m = m_MessageQueue.Dequeue(); }
				_MessageHandlerCollection c;
				if (m_HandlerMap.TryGetValue(m.ID, out c))
					c.DispatchMessage(m.Param);
			}
		}

		protected override void OnDispose()
		{
			if (m_MessageQueue != null) { m_MessageQueue.Clear(); m_MessageQueue = null; }
			if (m_HandlerMap != null)
			{
				foreach (var kv in m_HandlerMap) kv.Value.Dispose();
				m_HandlerMap.Clear();
				m_HandlerMap = null;
			}
		}

		public MessageManager()
		{
		}
	}
}
