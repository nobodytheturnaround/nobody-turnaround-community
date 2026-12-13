using LOLMiniMath;

namespace LOLMini
{
	public class VectorHeap
	{
		private class IndexNode
		{
			public int dx;

			public int dy;

			public int dp;

			public int weight;

			public Vector2 value;

			public void Set(int dp, int dx, int dy, Vector2 value)
			{
			}

			public IndexNode()
			{
			}
		}

		private const int DIS_RATE = 1000;

		private const int DIS_RATE2 = 1414;

		private int mCount;

		private int mMaxCount;

		private IndexNode[] mItems;

		public int Count
		{
			get
			{
				return default;
			}
		}

		public VectorHeap(int capacity)
		{
		}

		public void Enqueue(int dp, int dx, int dy, Vector2 value)
		{
		}

		public Vector2 Dequeue(out int dx, out int dy)
		{ dx = default; dy = default; dx = default; dy = default; dx = default; dy = default;
			return default;
		}

		public void Update(int from, int dp, int dx, int dy, Vector2 value)
		{
		}

		public void Clear()
		{
		}
	}
}
