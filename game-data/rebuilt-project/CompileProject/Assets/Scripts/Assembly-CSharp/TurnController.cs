using System;
using UnityEngine;

public class TurnController : MonoBehaviour
{
	internal Action<bool> OnTurnToggle__BackingField;

	internal Player playerOne;

	internal Player playerTwo;

	public static GlobalEnums.GameMode gameMode;

	public static GlobalEnums.GameType gameType;

	internal bool playerOnesTurn;

	internal ShotResultController shotResultController;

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

	internal void SetPlayersTypeText(Player player)
	{
	}

	internal void SetPlayersTypeImage(Player player)
	{
	}

	internal void EnableUIControls()
	{
	}

	internal void PassPlayers()
	{
	}

	public TurnController()
	{
	}
}
