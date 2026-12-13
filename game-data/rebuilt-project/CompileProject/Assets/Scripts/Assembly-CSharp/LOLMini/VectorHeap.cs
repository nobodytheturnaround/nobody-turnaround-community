using LOLMiniMath;

namespace LOLMini
{
	public class VectorHeap
	{
		internal class IndexNode
		{
			public int dx;

			public int dy;

			public int dp;

			public int weight;

			public Vector2 value;

			public void Set(int dp, int dx, int dy, Vector2 value)
			{
				// AUTOGEN LOLMini.VectorHeap.IndexNode.Set
		this.dp = dp;
		this.dx = dx;
		this.dy = dy;
		if (dx < dy) {
			this.weight = dy * 1000 + dx * 0x19e + dp;
			this.value = value;
			return;
		}
		this.weight = dx * 1000 + dy * 0x19e + dp;
		this.value = value;
		return;
				// END-AUTOGEN
			}

			public IndexNode()
			{
			}
		}

		internal const int DIS_RATE = 1000;

		internal const int DIS_RATE2 = 1414;

		internal int mCount;

		internal int mMaxCount;

		internal IndexNode[] mItems;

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
			// AUTOGEN LOLMini.VectorHeap.Clear
		this.mCount = 0;
		return;
			// END-AUTOGEN
		}
	}
}
