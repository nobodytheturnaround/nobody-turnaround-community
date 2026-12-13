using System.Collections.Generic;
using LOLMiniMath;

namespace LOLMini
{
	public class MapData
	{
		public const byte BOX = 1;

		public const int MaxSize = 5;

		public int width;

		public int height;

		public byte[] map_data;

		internal const int DEEP_RATE = 1010;

		internal const int DEEP_RATE2 = 1428;

		internal Dictionary<int, int> path_deeps;

		internal VectorHeap index_heap;

		internal List<MoveDirection> path_nodes;

		public MapData(byte[] map, int width, int height)
		{
		}

		public bool CheckLoction(int x, int y)
		{
			// AUTOGEN LOLMini.MapData.CheckLoction
		if (((x < 3) || (y < 3)) || (this.width + -2 <= x)) {
			return false;
		}
		return y < this.height + -2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public bool IsBoxZone(int x, int y)
		{
			return default;
		}

		public List<MoveDirection> FindPath(Vector2 s, Vector2 e)
		{
			return null;
		}
	}
}
