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

		internal void Start()
		{
		}

		public void StartFind()
		{
			// AUTOGEN astar.ShowPath.StartFind
		this.InitFind();
		this.FindPath();
		return;
			// END-AUTOGEN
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
			// AUTOGEN astar.ShowPath.ResetMap
		astar.Map __this_00 = default;
		__this_00 = this.map;
		__this_00.CreateMap();
		return;
			// END-AUTOGEN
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

		internal void Update()
		{
		}

		public ShowPath()
		{
		}
	}
}
