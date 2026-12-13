using System.Collections.Generic;
using UnityEngine;

namespace astar
{
	public class Map : MonoBehaviour
	{
		public int xTotal;

		public int yTotal;

		public int obstacleTotal;

		public Vector2Int startPoint;

		public Vector2Int endPoint;

		public float spriteDistance;

		public GameObject canWalk;

		public GameObject obstacle;

		public GameObject finalPath;

		public GameObject start;

		public GameObject end;

		public GameObject inOpenList;

		public GameObject inCloseList;

		public Node[,] map;

		public GameObject[,] gameObjectOnMap;

		public bool createMapOnStart;

		private void Start()
		{
		}

		public void CreateMap()
		{
		}

		public List<Node> FindNeighbours(Node _node)
		{
			return null;
		}

		private void Update()
		{
		}

		public Map()
		{
		}
	}
}
