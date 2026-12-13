
public class ChessConfig
{
	public enum CN
	{
		__ = 0,
		将 = 1,
		車 = 2,
		馬 = 3,
		砲 = 4,
		仕 = 5,
		象 = 6,
		卒 = 7,
		帅 = 8,
		车 = 9,
		马 = 10,
		炮 = 11,
		士 = 12,
		相 = 13,
		兵 = 14
	}

	public const int constcount = 36;

	internal bool[] isBool;

	internal int[,] canju_old0;

	internal int[,] canju_old1;

	internal int[,] canju_old2;

	internal int[,] canju_old3;

	internal int[,] canju_old4;

	internal int[,] canju_old5;

	internal int[,] CanJu1;

	internal int[,] CanJu2;

	internal int[,] CanJu3;

	internal int[,] CanJu4;

	internal int[,] CanJu5;

	internal int[,] CanJu6;

	internal int[,] CanJu7;

	internal int[,] CanJu8;

	internal int[,] CanJu9;

	internal int[,] CanJu10;

	internal int[,] CanJu11;

	internal int[,] CanJu12;

	internal int[,] CanJu13;

	internal int[,] CanJu14;

	internal int[,] CanJu15;

	internal int[,] CanJu16;

	internal int[,] CanJu17;

	internal int[,] CanJu18;

	internal int[,] CanJu19;

	internal int[,] CanJu20;

	internal int[,] CanJu21;

	internal int[,] CanJu22;

	internal int[,] CanJu23;

	internal int[,] CanJu24;

	internal int[,] CanJu25;

	internal int[,] CanJu26;

	internal int[,] CanJu27;

	internal int[,] CanJu28;

	internal int[,] CanJu29;

	internal int[,] CanJu30;

	internal int[,] All;

	public int[,] GetAll()
	{
		// AUTOGEN ChessConfig.GetAll
		return this.All;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public int[,] GetChessBoard(out int cnt)
	{ cnt = default; cnt = default; cnt = default;
		return null;
	}

	public ChessConfig()
	{
	}
}
