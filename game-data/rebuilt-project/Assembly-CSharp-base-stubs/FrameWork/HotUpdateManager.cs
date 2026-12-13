using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;

namespace FrameWork
{
	public class HotUpdateManager : BaseManager
	{

		private MessageManager MessageManager
		{
			get
			{
				return null;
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
