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

		private const int DEEP_RATE = 1010;

		private const int DEEP_RATE2 = 1428;

		private Dictionary<int, int> path_deeps;

		private VectorHeap index_heap;

		private List<MoveDirection> path_nodes;

		public MapData(byte[] map, int width, int height)
		{
		}

		public bool CheckLoction(int x, int y)
		{
			return default;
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
