using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;

public class SearchEngine
{

	public int searchDepth;

	private RZGameManager gameManager;

	private ChessReseting.Chess bestStep;

	private int[,] unrealBoard;

	private ChessReseting.ChessSteps[] relatePos;

	private int posCount;

	private int[] baseValue;

	private int[] flexValue;

	private int[,] attackPos;

	private int[,] guardPos;

	private int[,] flexPos;

	private int[,] chessValue;

	private int[,] r_bingValue;

	private int[,] b_bingValue;

	private int _count;

	private Dictionary<ChessReseting.Chess, int> historyDic;

	public SearchEngine()
	{
	}

	public Task<ChessReseting.Chess> SearchAGoodMove(int[,] positon)
	{
		return null;
	}

	private int NegaMax(int depth)
	{
		return default;
	}

	private int AlphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	private void AspirationSearch()
	{
	}

	private int FalphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	private int PrincipalVariation(int depth, int alpha, int beta)
	{
		return default;
	}

	private int MergeSortAlphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	public void AddHistoryScore(ChessReseting.Chess move, int depth)
	{
	}

	private int GetHistoryScore(ChessReseting.Chess move)
	{
		return default;
	}

	private void MergeSort(ChessReseting.Chess[,] move, int count, int depth)
	{
	}

	private void Sort(ChessReseting.Chess[,] move, int startIndex, int endIndex, ChessReseting.Chess[,] temp, int depth)
	{
	}

	private void Merge(ChessReseting.Chess[,] move, int startIndex, int mid, int endIndex, ChessReseting.Chess[,] temp, int depth)
	{
	}

	private int Eveluate(int[,] position, bool side)
	{
		return default;
	}

	private int MakeMove(ChessReseting.Chess move)
	{
		return default;
	}

	private void UnMakeMove(ChessReseting.Chess move, int chessID)
	{
	}

	private int IsGameOver(int[,] position, int depth)
	{
		return default;
	}

	private int GetRelatePos(int[,] position, int fromX, int fromY)
	{
		return default;
	}

	private void AddPos(int x, int y)
	{
	}

	private bool obf8_1(int[,] position, int fromX, int fromY, int toX, int toY)
	{
		return default;
	}

	private int GetBingValue(int x, int y, int[,] position)
	{
		return default;
	}

	private void _003CSearchAGoodMove_003Eb__15_0()
	{
	}
}
