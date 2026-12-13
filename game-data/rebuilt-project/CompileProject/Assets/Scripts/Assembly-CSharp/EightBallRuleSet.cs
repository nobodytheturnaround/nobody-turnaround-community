
public class EightBallRuleSet : ShotResultController
{
	internal enum Fouls
	{
		None = 0,
		NoBallHit = 1,
		PottedWrongBall = 2,
		HitWrongBallFirst = 3,
		PottedCueBall = 4,
		FailedToHitFourBallsOnCushion = 5,
		FailedToDriveBallOnCushion = 6,
		PottedEightBallBeforeEnd = 7,
		PottedEightBallInNonChosenPocket = 8
	}

	internal bool isBreak;

	internal bool isOpenTable;

	internal Fouls foulCommitted;

	internal Fouls FoulCommitted
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void Init()
	{
	}

	protected override void OnPlayersAssigned()
	{
	}

	internal void ParseShotResults()
	{
		// AUTOGEN EightBallRuleSet.ParseShotResults
		if ((long)TurnController.gameMode == 2) {
			this.ParseShotFreeTable();
			return;
		}
		return;
		// END-AUTOGEN
	}

	public void ParseShotFreeTable()
	{
	}

	protected override void CheckForFirstBallHitFoul(GenericBallBehaviour ball)
	{
	}

	internal void TestIfCueBallPotted(GlobalEnums.BallType ballType)
	{
	}

	internal bool DidPotEightBall(GlobalEnums.BallType ballType)
	{
		return default;
	}

	internal void CheckIfPottedWrongBall(bool wasPlayerOnesTurn, GlobalEnums.BallType ballType)
	{
	}

	internal void CheckForFourBallsToRail()
	{
	}

	internal void CheckForSingleBallToRail()
	{
	}

	internal void SetPlayerBallType(bool wasPlayerOnesTurn, bool foundStripe)
	{
	}

	protected override void ResetPostShotVariables()
	{
	}

	internal static string GetFoulString(Fouls foul)
	{
		return null;
	}

	public EightBallRuleSet()
	{
	}
}
