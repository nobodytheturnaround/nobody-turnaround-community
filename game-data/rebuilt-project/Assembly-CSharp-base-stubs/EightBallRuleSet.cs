
public class EightBallRuleSet : ShotResultController
{
	private enum Fouls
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

	private bool isBreak;

	private bool isOpenTable;

	private Fouls foulCommitted;

	private Fouls FoulCommitted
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

	private void ParseShotResults()
	{
	}

	public void ParseShotFreeTable()
	{
	}

	protected override void CheckForFirstBallHitFoul(GenericBallBehaviour ball)
	{
	}

	private void TestIfCueBallPotted(GlobalEnums.BallType ballType)
	{
	}

	private bool DidPotEightBall(GlobalEnums.BallType ballType)
	{
		return default;
	}

	private void CheckIfPottedWrongBall(bool wasPlayerOnesTurn, GlobalEnums.BallType ballType)
	{
	}

	private void CheckForFourBallsToRail()
	{
	}

	private void CheckForSingleBallToRail()
	{
	}

	private void SetPlayerBallType(bool wasPlayerOnesTurn, bool foundStripe)
	{
	}

	protected override void ResetPostShotVariables()
	{
	}

	private static string GetFoulString(Fouls foul)
	{
		return null;
	}

	public EightBallRuleSet()
	{
	}
}
