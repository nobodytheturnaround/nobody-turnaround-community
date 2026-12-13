using System.Collections.Generic;
using UnityEngine;

public class RZGameManager : MonoBehaviour
{
	public int currentLevel;

	public List<IntVector2> anim_list;

	public GameObject EndTipPlane;

	public VariableDelayAction Delay_aciton;

	public int[,] chessBoard;

	public GameObject[,] boardGrid;

	private const float gridWidth = 69.9f;

	private const float gridHeight = 71.8f;

	private const int gridTotalNum = 90;

	[HideInInspector]
	public bool IsCkReturn;

	public bool chessMove;

	public bool gameOver;

	[HideInInspector]
	public bool hasLoad;

	public GameObject gridGo;

	public Sprite[] sprites;

	public Sprite[] sprites_english;

	public GameObject chessGo;

	public GameObject canMovePosUIGo;

	public Transform MoveParent;

	public Transform EatMoveParent;

	[HideInInspector]
	public GameObject boardGo;

	public GameObject[] boardGos;

	[HideInInspector]
	public ChessOrGrid lastChessOrGrid;

	public Rules rules;

	public RZMovingOfChess movingOfChess;

	public Checkmate checkmate;

	public ChessReseting chessReseting;

	public SearchEngine searchEngine;

	public GameObject eatChessPool;

	public GameObject clickChessUIGo;

	public GameObject lastPosUIGo;

	public GameObject canEatPosUIGo;

	private Stack<GameObject> canMoveUIStack;

	private Stack<GameObject> currentCanMoveUIStack;

	public bool isFrist;

	private void InitChessBoard()
	{
	}

	public void ResetGame()
	{
	}

	public void ResetGrid()
	{
	}

	private void InitGrid()
	{
	}

	private void InitChess()
	{
	}

	private void CreateChess(GameObject gridItem, string name, Sprite chessIcon, bool ifRed)
	{
	}

	public void BeEat(GameObject itemGo)
	{
	}

	public void ShowClickUI(Transform targetTrans)
	{
	}

	public void HideClickUI()
	{
	}

	public void ShowLastPositionUI(Vector3 showPosition)
	{
	}

	public void HideLastPositionUI()
	{
	}

	public void HideCanEatUI()
	{
	}

	public GameObject PopCanMoveUI()
	{
		return null;
	}

	public void PushCanMoveUI(GameObject itemGo)
	{
	}

	public void ClearCurrentCanMoveUIStack()
	{
	}

	public RZGameManager()
	{
	}
}
