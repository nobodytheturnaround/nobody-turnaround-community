using System.Collections;

namespace FrameWork
{
	public class _Coroutine
	{
		public long ID { get; private set; }
		public bool Running { get; private set; }
		internal IEnumerator m_Cor;

		public _Coroutine(long pID, IEnumerator pCo)
		{
			ID = pID;
			m_Cor = pCo;
		}

		public void Dispose()
		{
			Running = false;
			m_Cor = null;
		}

		public IEnumerator Wrap()
		{
			Running = true;
			while (Running && m_Cor != null && m_Cor.MoveNext())
				yield return m_Cor.Current;
			Running = false;
		}
	}
}
