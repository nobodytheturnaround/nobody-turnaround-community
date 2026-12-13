using System.Collections.Generic;
using UnityEngine;

namespace LOLMini
{
	public class MovePath
	{
		private RectTransform transform;

		private Vector2 start;

		private float speed;

		private List<Vector2> movePoints;

		public bool complete;

		private int index;

		private Vector2 lastPos;

		private Vector2 dir;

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

		private static Vector2Int Move(MoveDirection moveDirection, Vector2Int st)
		{
			return default;
		}
	}
}
