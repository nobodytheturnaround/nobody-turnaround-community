
public class Rules
{
	public bool IsValidMove(int[,] position, int FromX, int FromY, int ToX, int ToY)
	{
		return default;
	}

	public bool IsSameSide(int x, int y)
	{
		// AUTOGEN Rules.IsSameSide
		if (x < 1) {
			if (x < 8) {
				return false;
			}
		} else
		if (x < 8) {
			if (y - 1U < 7) {
				return true;
			}
			return false;
		}
		if ((x < 0xf) && (y - 8U < 7)) {
			return true;
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool IsBlack(int x)
	{
		// AUTOGEN Rules.IsBlack
		if (x < 1) {
			return false;
		}
		return x < 8;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool IsRed(int x)
	{
		// AUTOGEN Rules.IsRed
		if (x < 8) {
			return false;
		}
		return x < 0xf;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool IsVaild(int moveChessID, int[,] position, int FromX, int FromY, int ToX, int ToY)
	{
		return default;
	}

	public bool KingKill(int[,] position, int FromX, int FromY, int ToX, int ToY)
	{
		return default;
	}

	public Rules()
	{
	}
}
