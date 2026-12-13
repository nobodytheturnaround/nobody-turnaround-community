using System.Collections.Generic;

namespace LOLMini
{
	public class DataManager
	{
		public static Dictionary<int, Attr> attrs;

		public static List<int> redHeroes;

		public static List<int> buleHeroes;

		public static int selfId;

		public static GameEnding gameEnding;

		public static Team myTeam;

		public static int myId;

		public static Dictionary<int, HeroData> heroData;

		public static float RebornTime
		{
			get
			{
				return default;
			}
		}

		public static void InitBattleData(GameEnding ending, List<int> red, List<int> blue, int mid)
		{
		}

		public static AiLevel GetMyAi()
		{
			return default;
		}

		public static AiLevel GetMyTeamAi(int index)
		{
			return default;
		}

		public static AiLevel GetEnemyTeamAi(int index)
		{
			return default;
		}

		public static void InitConfig(string config)
		{
		}

		public static Attr GetConfig(int id)
		{
			return null;
		}

		public DataManager()
		{
		}
	}
}
