using UnityEngine;

namespace astar
{
	public class Node
	{
		public Node parent;

		public Vector2Int position;

		public int f;

		public int g;

		public int h;

		public bool walkable;

		public Node()
		{
		}
	}
}
