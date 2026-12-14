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
			// AUTOGEN astar.ShowPath.Update
		astar.Map __this_00 = default;
		bool cVar2 = default;
		int iVar1 = default;
		iVar1 = (int)(this.resetMapKey);
		cVar2 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)iVar1));
		if (cVar2) {
			if (this.onFind == false) {
				__this_00 = this.map;
				__this_00.CreateMap();
				this.InitFind();
				this.FindPath();
				return;
			}
			UnityEngine.Debug.Log("ShowPath - onFind - cannot ResetMap", null);
		}
		return;
			// END-AUTOGEN
		}

		public ShowPath()
		{
		}
	}
}
