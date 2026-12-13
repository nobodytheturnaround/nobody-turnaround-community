using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class GoBangUIPanel : BasePanel
{
	private enum GoBangDir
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
	private Sprite[] bgArr;

	[SerializeField]
	private Image bg;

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

	private int[,] _map;

	private int _currentPlayer;

	private int _pieceCount;

	private bool _gameOver;

	private List<GameObject> _allPieceObjs;

	private long _timer1;

	private long _timer2;

	private bool _isBar;

	private int _netBarTime;

	private bool _isWaitShowResult;

	private readonly int PerTime;

	private CCancellationToken ctx;

	private bool _isHide;

	private Sequence _seq;

	private int Width__BackingField;

	private int Height__BackingField;

	private static readonly int[][] ScoreTable5;

	private static readonly int[][] ScoreTable6;

	private System.Random _random;

	private int depth;

	private CellType aiType;

	private CellType meType;

	private int _nextIndex;

	private long _beginTime;

	private bool _isThinking;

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

	private void OnExit()
	{
	}

	private void ModifyTime()
	{
	}

	private void OnClickBoard()
	{
	}

	private void SetPiece(int row, int col)
	{
	}

	private void UpdateCurSp()
	{
	}

	private Vector3 GetPicecPos(int row, int col)
	{
		return default;
	}

	private void CheckResult(int row, int col)
	{
	}

	private void ShowResult(bool isPingJu = false)
	{
	}

	private void GetDirPiece(GoBangDir dir, int playerIndex, int row, int col, ref int num)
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

	private float MiniMax(int depth, int[,] map, bool selfTurn, float alpha, float beta)
	{
		return default;
	}

	public bool HasNear(int x, int y, int[,] map)
	{
		return default;
	}

	private void Judgment5(CellType crtCellType, int index, ref int[] array1, ref int[] array2, ref bool flag1, ref bool flag2, ref CellType cellType)
	{
	}

	private void Judgment6(CellType crtCellType, ref int[] array, ref bool flag, CellType cellType)
	{
	}

	public float Evaluation(bool isWhite, int[,] map)
	{
		return default;
	}

	private int GetScore5(int[] input)
	{
		return default;
	}

	private int GetScore6(int[] input)
	{
		return default;
	}

	private bool CompareIntArray(int[] arr1, int[] arr2, int length)
	{
		return default;
	}

	public CellType GetCellType(int[,] map, int x, int y)
	{
		return default;
	}

	private void StartGame()
	{
	}

	private void Update()
	{
	}

	public void OnEsc()
	{
	}

	public GoBangUIPanel()
	{
	}

	private void _003COnExit_003Eb__40_0()
	{
	}

	private void _003CShowResult_003Eb__47_0()
	{
	}

	private void _003CUpdate_003Eb__80_0()
	{
	}
}
