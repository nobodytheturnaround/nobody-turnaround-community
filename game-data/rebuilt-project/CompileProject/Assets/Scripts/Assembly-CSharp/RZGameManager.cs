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

	internal const float gridWidth = 69.9f;

	internal const float gridHeight = 71.8f;

	internal const int gridTotalNum = 90;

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

	internal Stack<GameObject> canMoveUIStack;

	internal Stack<GameObject> currentCanMoveUIStack;

	public bool isFrist;

	internal void InitChessBoard()
	{
	}

	public void ResetGame()
	{
	}

	public void ResetGrid()
	{
	}

	internal void InitGrid()
	{
	}

	internal void InitChess()
	{
	}

	internal void CreateChess(GameObject gridItem, string name, Sprite chessIcon, bool ifRed)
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
		// AUTOGEN RZGameManager.PopCanMoveUI
		System.Collections.Generic.Stack<GameObject> pSVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pSVar1 = this.canMoveUIStack;
		if (pSVar1 != null) {
			pUVar2 = pSVar1.Pop();
			pSVar1 = this.currentCanMoveUIStack;
			if (pSVar1 != null) {
				pSVar1.Push(pUVar2);
				if (pUVar2 != null) {
					pUVar2.SetActive(true);
					return pUVar2;
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void PushCanMoveUI(GameObject itemGo)
	{
		// AUTOGEN RZGameManager.PushCanMoveUI
		UnityEngine.Transform lVar4 = default;
		System.Collections.Generic.Stack<GameObject> pSVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		UnityEngine.Transform uVar5 = default;
		pSVar1 = this.canMoveUIStack;
		if (pSVar1 != null) {
			pSVar1.Push(itemGo);
			if (itemGo != null) {
				lVar4 = itemGo.transform;
				pUVar2 = this.eatChessPool;
				if (pUVar2 != null) {
					uVar5 = pUVar2.transform;
					if (lVar4 != null) {
						lVar4.SetParent(uVar5, true);
						itemGo.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ClearCurrentCanMoveUIStack()
	{
	}

	public RZGameManager()
	{
	}
}
