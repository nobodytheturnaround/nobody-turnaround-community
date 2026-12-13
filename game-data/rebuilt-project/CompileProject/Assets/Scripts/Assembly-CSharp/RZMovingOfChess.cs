using UnityEngine;

public class RZMovingOfChess
{


	internal RZGameManager gameManager;

	internal int moveCount;

	internal bool isLight;

	public ChessReseting.Chess[,] moveList;

	public RZMovingOfChess(RZGameManager mGameManager)
	{
	}

	public void IsMove(GameObject chessGo, GameObject targetGrid, int x1, int y1, int x2, int y2)
	{
	}

	public void IsEat(GameObject firstChess, GameObject secondChess, int x1, int y1, int x2, int y2)
	{
	}

	public void ClickChess(int fromX, int fromY)
	{
	}

	internal void GetJiangMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetShuaiMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetJuMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetMaMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetPaoMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetB_ShiMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetR_ShiMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetXiangMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetB_BingMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetR_BingMove(int[,] position, int fromX, int fromY)
	{
	}

	internal void GetJiangMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetShuaiMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetJuMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetMaMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetPaoMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetB_ShiMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetR_ShiMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetXiangMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetB_BingMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetR_BingMove(int[,] position, int fromX, int fromY, int depth)
	{
	}

	internal void GetCanMovePos(int[,] positon, int fromX, int fromY, int toX, int toY)
	{
	}

	public void HaveAGoodMove(ChessReseting.Chess aChessStep)
	{
	}

	public int CreatePossibleMove(int[,] positon, int depth, bool side)
	{
		return default;
	}

	internal void AddMove(int[,] position, int fromX, int fromY, int toX, int toY, int depth)
	{
	}
}
