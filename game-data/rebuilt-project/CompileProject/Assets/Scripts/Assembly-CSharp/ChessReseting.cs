using UnityEngine;

public class ChessReseting
{
	public struct Chess
	{
		public ChessSteps from;

		public ChessSteps to;

		public GameObject gridOne;

		public GameObject gridTwo;

		public GameObject chessOne;

		public GameObject chessTwo;

		public int chessOneID;

		public int chessTwoID;
	}

	public struct ChessSteps
	{
		public int x;

		public int y;
	}

	internal RZGameManager gameManager;

	public int resetCount;

	public Chess[] chessSteps;

	public ChessReseting()
	{
	}
}
