
namespace RZBrickGame
{
	public class BrickCom
	{
		public BrickState brickState;

		public int COUNT;

		public int containCount;

		public BrickCom(BrickState _state, int _count)
		{
		}

		public int PutDown()
		{
			return default;
		}

		public bool GetIsShow()
		{
			// AUTOGEN RZBrickGame.BrickCom.GetIsShow
		return 0 < this.containCount;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}
	}
}
