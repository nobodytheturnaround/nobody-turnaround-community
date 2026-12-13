using System.Threading;

namespace UnityAsyncAwaitUtil
{
	public static class SyncContextUtil
	{
		private static int UnityThreadId__BackingField;

		private static SynchronizationContext UnitySynchronizationContext__BackingField;

		public static int UnityThreadId
		{
			get
			{
				return default;
			}
			private set
			{
			}
		}

		public static SynchronizationContext UnitySynchronizationContext
		{
			get
			{
				return null;
			}
			private set
			{
			}
		}

		private static void Install()
		{
		}
	}
}
