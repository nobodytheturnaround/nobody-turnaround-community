using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class GoBangUIPanel : BasePanel
{
	internal enum GoBangDir
	{
		UP = 0,
		DOWN = 1,
		LEFT = 2,
		RIGHT = 3,
		LEFT_UP = 4,
		RIGHT_UP = 5,
		RIGHT_DOWN = 6,
		LEFT_DOWN = 7
	}

	public enum CellType
	{
		Empty = 0,
		Black = 1,
		White = 2,
		Void = 3
	}






	[SerializeField]
	internal Sprite[] bgArr;

	[SerializeField]
	internal Image bg;

	public Sprite whiteSp;

	public Sprite blackSp;

	public Sprite whitePanSp;

	public Sprite blackPanSp;

	public Transform piecePre;

	public Transform lastPieceFlag;

	public Transform nextPieceFlag;

	public Image curSp;

	public Transform board;

	public Image mePieceSp;

	public Image mePanSp;

	public Image aiPieceSp;

	public Image aiPanSp;

	public Transform zeroPos;

	public Button restartBtn;

	public Button repentanceBtn;

	public Transform resultTran;

	public Image resultSelfSp;

	public GameObject winTitle;

	public GameObject failTitle;

	public GameObject pingTitle;

	public Button exitBtn;

	public GameObject noMoney;

	internal int[,] _map;

	internal int _currentPlayer;

	internal int _pieceCount;

	internal bool _gameOver;

	internal List<GameObject> _allPieceObjs;

	internal long _timer1;

	internal long _timer2;

	internal bool _isBar;

	internal int _netBarTime;

	internal bool _isWaitShowResult;

	internal readonly int PerTime;

	internal CCancellationToken ctx;

	internal bool _isHide;

	internal Sequence _seq;

	internal int Width__BackingField;

	internal int Height__BackingField;

	internal static readonly int[][] ScoreTable5;

	internal static readonly int[][] ScoreTable6;

	internal System.Random _random;

	internal int depth;

	internal CellType aiType;

	internal CellType meType;

	internal int _nextIndex;

	internal long _beginTime;

	internal bool _isThinking;

	public int Width
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public int Height
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public override void OnInit()
	{
	}

	internal void OnExit()
	{
	}

	internal void ModifyTime()
	{
	}

	internal void OnClickBoard()
	{
	}

	internal void SetPiece(int row, int col)
	{
	}

	internal void UpdateCurSp()
	{
	}

	internal Vector3 GetPicecPos(int row, int col)
	{
		return default;
	}

	internal void CheckResult(int row, int col)
	{
	}

	internal void ShowResult(bool isPingJu = false)
	{
	}

	internal void GetDirPiece(GoBangDir dir, int playerIndex, int row, int col, ref int num)
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Thinking(bool isWhite, int[,] map)
	{
	}

	internal float MiniMax(int depth, int[,] map, bool selfTurn, float alpha, float beta)
	{
		return default;
	}

	public bool HasNear(int x, int y, int[,] map)
	{
		return default;
	}

	internal void Judgment5(CellType crtCellType, int index, ref int[] array1, ref int[] array2, ref bool flag1, ref bool flag2, ref CellType cellType)
	{
	}

	internal void Judgment6(CellType crtCellType, ref int[] array, ref bool flag, CellType cellType)
	{
	}

	public float Evaluation(bool isWhite, int[,] map)
	{
		return default;
	}

	internal int GetScore5(int[] input)
	{
		return default;
	}

	internal int GetScore6(int[] input)
	{
		return default;
	}

	internal bool CompareIntArray(int[] arr1, int[] arr2, int length)
	{
		return default;
	}

	public CellType GetCellType(int[,] map, int x, int y)
	{
		return default;
	}

	internal void StartGame()
	{
	}

	internal void Update()
	{
	}

	public void OnEsc()
	{
		// AUTOGEN GoBangUIPanel.OnEsc
		this.OnExit();
		return;
		// END-AUTOGEN
	}

	public GoBangUIPanel()
	{
	}

	internal void _003COnExit_003Eb__40_0()
	{
	}

	internal void _003CShowResult_003Eb__47_0()
	{
	}

	internal void _003CUpdate_003Eb__80_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnExit_b__40_0()
	{
	}

	internal void _ShowResult_b__47_0()
	{
		// AUTOGEN GoBangUIPanel._ShowResult_b__47_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.resultTran;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				this._isWaitShowResult = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Update_b__80_0()
	{
		// AUTOGEN GoBangUIPanel._Update_b__80_0
		int iVar1 = default;
		int iVar2 = default;
		iVar1 = (int)(this._nextIndex);
		iVar2 = (int)(this.Width);
		this.SetPiece(iVar1 / iVar2, iVar1 % iVar2);
		this._nextIndex = -1;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
