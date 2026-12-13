using UnityEngine;

namespace UnityAsyncAwaitUtil
{
	public class AsyncCoroutineRunner : MonoBehaviour
	{
		private static AsyncCoroutineRunner _instance;

		public static AsyncCoroutineRunner Instance
		{
			get
			{
				return null;
			}
		}

		private void Awake()
		{
		}

		public AsyncCoroutineRunner()
		{
		}
	}
}
