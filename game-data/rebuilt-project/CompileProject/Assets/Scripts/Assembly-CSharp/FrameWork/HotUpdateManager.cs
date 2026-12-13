using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;

namespace FrameWork
{
	public class HotUpdateManager : BaseManager
	{

		internal MessageManager MessageManager
		{
			get
			{
				// AUTOGEN FrameWork.HotUpdateManager.get_MessageManager
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pFVar1.m_MessageManager;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public Task<bool> DownloadBundle()
		{
			return null;
		}

		public HotUpdateManager()
		{
		}
	}
}
