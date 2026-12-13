using System.Collections.Generic;
using UnityEngine;

namespace astar
{
	public class ShowPath : MonoBehaviour
	{
		public Map map;

		public List<Node> open;

		public List<Node> close;

		public KeyCode resetMapKey;

		public bool onFind;

		public bool showOpenClose;

		public Stack<Node> path;

		public bool showPath;

		private void Start()
		{
		}

		public void StartFind()
		{
		}

		public void InitFind()
		{
		}

		public void FindPath()
		{
		}

		public void GeneratePath()
		{
		}

		public void ResetMap()
		{
		}

		public int GetFCost(Node _node)
		{
			return default;
		}

		public int GetGCost(Node _node)
		{
			return default;
		}

		public int GetHCost(Node _node)
		{
			return default;
		}

		private void Update()
		{
		}

		public ShowPath()
		{
		}
	}
}
