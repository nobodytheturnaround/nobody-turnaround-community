using System.Collections.Generic;
using UnityEngine;

namespace LOLMini
{
	public class BattleMap : MonoBehaviour
	{
		public static BattleMap Instance;

		public static int mapWidth;

		public static int mapHeight;

		private static int gridLenth;

		public static int mapGridW;

		public static int mapGridH;

		private static float startX;

		private static float startY;

		public static MapData mapdata;

		public MapPath mapPath;

		public List<GameObject> blueTowers;

		public List<GameObject> redTowers;

		public List<Transform> topPath;

		public List<Transform> midPath;

		public List<Transform> downPath;

		public Transform map;

		public RectTransform blueWater;

		public RectTransform redWater;

		public BattleKDAUI kdaUI;

		public WildPoints wildMapPoints;

		private List<Ray> rays;

		private void Awake()
		{
		}

		private void Start()
		{
		}

		public Vector2 GetGridPos(Vector2Int grid)
		{
			return default;
		}

		public Vector2Int GetPosGrid(Vector2 pos)
		{
			return default;
		}

		public void ExportMapData()
		{
		}

		public BattleMap()
		{
		}
	}
}
