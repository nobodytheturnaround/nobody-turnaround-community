using System;
using UnityEngine;

public class TurnController : MonoBehaviour
{
	private Action<bool> OnTurnToggle__BackingField;

	private Player playerOne;

	private Player playerTwo;

	public static GlobalEnums.GameMode gameMode;

	public static GlobalEnums.GameType gameType;

	private bool playerOnesTurn;

	private ShotResultController shotResultController;

	public Action<bool> OnTurnToggle
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public void PassDependencies(ShotResultController shotResultController, Player playerOne, Player playerTwo)
	{
	}

	private void SetPlayersTypeText(Player player)
	{
	}

	private void SetPlayersTypeImage(Player player)
	{
	}

	private void EnableUIControls()
	{
	}

	private void PassPlayers()
	{
	}

	public TurnController()
	{
	}
}
