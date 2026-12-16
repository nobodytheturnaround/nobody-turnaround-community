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
			// AUTOGEN astar.ShowPath.GetFCost
		int iVar3 = default;
		int iVar4 = default;
		int iVar5 = default;
		astar.Node paVar1 = default;
		astar.Map paVar2 = default;
		if (_node == null) {
			throw new System.NullReferenceException();
		}
		paVar1 = _node.parent;
		if (paVar1 == null) {
			paVar2 = this.map;
			if (paVar2 == null) {
				throw new System.NullReferenceException();
			}
			iVar4 = (int)(paVar2.startPoint.x);
			iVar3 = (int)(_node.position.x);
			iVar3 = (int)(UnityEngine.Mathf.Abs(iVar4 - iVar3));
			paVar2 = this.map;
			if (paVar2 == null) {
				throw new System.NullReferenceException();
			}
			iVar4 = (int)(UnityEngine.Mathf.Abs(paVar2.startPoint.y - _node.position.y));
			iVar4 = (int)(iVar4 + iVar3);
		} else {
			iVar4 = (int)(paVar1.g + 1);
		}
		_node.g = iVar4;
		paVar2 = this.map;
		if (paVar2 != null) {
			iVar3 = (int)(paVar2.endPoint.x);
			iVar5 = (int)(_node.position.x);
			iVar3 = (int)(UnityEngine.Mathf.Abs(iVar3 - iVar5));
			paVar2 = this.map;
			if (paVar2 != null) {
				iVar5 = (int)(UnityEngine.Mathf.Abs(paVar2.endPoint.y - _node.position.y));
				_node.h = iVar5 + iVar3;
				iVar4 = (int)(iVar5 + iVar3 + iVar4);
				_node.f = iVar4;
				return iVar4;
			}
		}
		throw new System.NullReferenceException();
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public int GetGCost(Node _node)
		{
			return default;
		}

		public int GetHCost(Node _node)
		{
			// AUTOGEN astar.ShowPath.GetHCost
		int iVar2 = default;
		int iVar3 = default;
		astar.Map paVar1 = default;
		paVar1 = this.map;
		if ((paVar1 != null) && (Comma.Seq(iVar2 = (int)(paVar1.endPoint.x), _node != null))) {
			iVar3 = (int)(_node.position.x);
			iVar2 = (int)(UnityEngine.Mathf.Abs(iVar2 - iVar3));
			paVar1 = this.map;
			if (paVar1 != null) {
				iVar3 = (int)(UnityEngine.Mathf.Abs(paVar1.endPoint.y - _node.position.y));
				_node.h = iVar3 + iVar2;
				return iVar3 + iVar2;
			}
		}
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
			UnityEngine.Debug.Log("ShowPath - onFind - cannot ResetMap", default);
		}
		return;
			// END-AUTOGEN
		}

		public ShowPath()
		{
		}
	}
}
