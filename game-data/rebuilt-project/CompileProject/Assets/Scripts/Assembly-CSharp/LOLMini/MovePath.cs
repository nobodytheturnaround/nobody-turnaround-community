using System.Collections.Generic;
using UnityEngine;

namespace LOLMini
{
	public class MovePath
	{
		internal RectTransform transform;

		internal Vector2 start;

		internal float speed;

		internal List<Vector2> movePoints;

		public bool complete;

		internal int index;

		internal Vector2 lastPos;

		internal Vector2 dir;

		public MovePath(RectTransform trans, Vector2 start, float speed, List<Vector2> keypoints)
		{
		}

		public static List<Vector2> FindPath(Vector2 start, Vector2 end)
		{
			return null;
		}

		public void Update()
		{
		}

		internal static Vector2Int Move(MoveDirection moveDirection, Vector2Int st)
		{
			return default;
		}
	}
}
