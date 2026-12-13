
namespace LOLMini
{
	public class Attr
	{
		public int ID;

		public string Name;

		public int HP;

		public int ATK_1;

		public int ATK_2;

		public int DEF_1;

		public int DEF_2;

		public float ATK_SPD;

		public int ST;

		public int SPD;

		public int TPS_DIS;

		public int TPS_TIME;

		public int Refresh;

		public int Refresh_loc;

		public int NUM;

		public int ADD_Per;

		public int ADD_Team;

		public int Economy;

		public static Attr FromJson(LJsonObject o)
		{
			return null;
		}

		public Attr()
		{
		}
	}
}
