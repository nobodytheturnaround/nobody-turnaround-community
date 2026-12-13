using System.Collections.Generic;
using SimpleJSON;
using UnityEngine;

namespace Superpow
{
	public class Utils
	{
		public static void SetDifficulty(int value)
		{
			// AUTOGEN Superpow.Utils.SetDifficulty
		return;
			// END-AUTOGEN
		}

		public static int GetDifficulty()
		{
			return default;
		}

		public static void SetHighScore(int value)
		{
			// AUTOGEN Superpow.Utils.SetHighScore
		return;
			// END-AUTOGEN
		}

		public static int GetHighScore()
		{
			return default;
		}

		public static void SetHighLine(int value)
		{
			// AUTOGEN Superpow.Utils.SetHighLine
		return;
			// END-AUTOGEN
		}

		public static int GetHighLine()
		{
			return default;
		}

		public static void SetGameMode(int value)
		{
			// AUTOGEN Superpow.Utils.SetGameMode
		return;
			// END-AUTOGEN
		}

		public static int GetGameMode()
		{
			return default;
		}

		public static JSONNode LoadLevelJson(int world, int level)
		{
			return null;
		}

		public static List<Vector2> GetPositions(string[] rows)
		{
			return null;
		}

		public static int CalculateTotalStar()
		{
			return default;
		}

		public static int GetNumLevels(int world)
		{
			return default;
		}

		public static int GetTotalLevels()
		{
			// AUTOGEN Superpow.Utils.GetTotalLevels
		int iVar1 = default;
		int iVar2 = default;
		int world = default;
		iVar2 = 0;
		world = 1;
		while (true) {
			if (Const.NUM_WORLD < world) {
				break;
			}
			iVar1 = (int)(Superpow.Utils.GetNumLevels(world));
			iVar2 = (int)(iVar2 + iVar1);
			world = (int)(world + 1);
		}
		return iVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public Utils()
		{
		}
	}
}
