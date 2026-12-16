using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;

public partial class SearchEngine
{

	public int searchDepth;

	internal RZGameManager gameManager;

	internal ChessReseting.Chess bestStep;

	internal int[,] unrealBoard;

	internal ChessReseting.ChessSteps[] relatePos;

	internal int posCount;

	internal int[] baseValue;

	internal int[] flexValue;

	internal int[,] attackPos;

	internal int[,] guardPos;

	internal int[,] flexPos;

	internal int[,] chessValue;

	internal int[,] r_bingValue;

	internal int[,] b_bingValue;

	internal int _count;

	internal Dictionary<ChessReseting.Chess, int> historyDic;

	public SearchEngine()
	{
	}

	public Task<ChessReseting.Chess> SearchAGoodMove(int[,] positon)
	{
		return null;
	}

	internal int NegaMax(int depth)
	{
		return default;
	}

	internal int AlphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	internal void AspirationSearch()
	{
		// AUTOGEN SearchEngine.AspirationSearch
		int beta = default;
		int depth = default;
		int iVar2 = default;
		int iVar3 = default;
		RZGameManager pRVar1 = default;
		pRVar1 = this.gameManager;
		if (pRVar1 != null) {
			iVar3 = (int)(pRVar1.currentLevel + -1);
			this.searchDepth = iVar3;
			iVar2 = (int)(this.FalphaBeta(iVar3, -20000, 20000));
			pRVar1 = this.gameManager;
			if (pRVar1 != null) {
				depth = (int)(pRVar1.currentLevel);
				iVar3 = (int)(iVar2 + -0x32);
				beta = (int)(iVar2 + 0x32);
				this.searchDepth = depth;
				iVar2 = (int)(this.FalphaBeta(depth, iVar3, beta));
				if (iVar2 < iVar3) {
					this.FalphaBeta(this.searchDepth, -20000, iVar3);
				}
				if (beta < iVar2) {
					this.FalphaBeta(this.searchDepth, beta, 20000);
				}
				return;
			}
		}
		// END-AUTOGEN
	}

	internal int FalphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	internal int PrincipalVariation(int depth, int alpha, int beta)
	{
		return default;
	}

	internal int MergeSortAlphaBeta(int depth, int alpha, int beta)
	{
		return default;
	}

	public void AddHistoryScore(ChessReseting.Chess move, int depth)
	{
	}

	internal int GetHistoryScore(ChessReseting.Chess move)
	{
		return default;
	}

	internal void MergeSort(ChessReseting.Chess[,] move, int count, int depth)
	{
	}

	internal void Sort(ChessReseting.Chess[,] move, int startIndex, int endIndex, ChessReseting.Chess[,] temp, int depth)
	{
	}

	internal void Merge(ChessReseting.Chess[,] move, int startIndex, int mid, int endIndex, ChessReseting.Chess[,] temp, int depth)
	{
	}

	internal int Eveluate(int[,] position, bool side)
	{
		return default;
	}

	internal int MakeMove(ChessReseting.Chess move)
	{
		return default;
	}

	internal void UnMakeMove(ChessReseting.Chess move, int chessID)
	{
	}

	internal int IsGameOver(int[,] position, int depth)
	{
		return default;
	}

	internal int GetRelatePos(int[,] position, int fromX, int fromY)
	{
		return default;
	}

	internal void AddPos(int x, int y)
	{
	}

	internal bool obf8_1(int[,] position, int fromX, int fromY, int toX, int toY)
	{
		return default;
	}

	internal int GetBingValue(int x, int y, int[,] position)
	{
		return default;
	}

	internal void _003CSearchAGoodMove_003Eb__15_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _SearchAGoodMove_b__15_0()
	{
		// AUTOGEN SearchEngine._SearchAGoodMove_b__15_0
		this._count = 0;
		this.PrincipalVariation(this.searchDepth, -20000, 20000);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
