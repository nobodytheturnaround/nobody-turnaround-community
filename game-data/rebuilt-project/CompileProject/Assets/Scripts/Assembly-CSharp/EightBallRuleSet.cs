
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
		// AUTOGEN EightBallRuleSet.CheckForFirstBallHitFoul
		int iVar1 = default;
		int iVar3 = default;
		Player pPVar2 = default;
		pPVar2 = this.playerOne;
		iVar3 = (int)(ball.GetBallType);
		if (iVar1 == 0) {
			if (iVar3 != 0xb) {
				return;
			}
		} else
		if (iVar3 == iVar1) {
			return;
		}
		this.FoulCommitted = (EightBallRuleSet.Fouls)(3);
		return;
		// END-AUTOGEN
	}

	internal void TestIfCueBallPotted(GlobalEnums.BallType ballType)
	{
		// AUTOGEN EightBallRuleSet.TestIfCueBallPotted
		if ((long)ballType == 3) {
			this.FoulCommitted = (EightBallRuleSet.Fouls)(4);
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal bool DidPotEightBall(GlobalEnums.BallType ballType)
	{
		return default;
	}

	internal void CheckIfPottedWrongBall(bool wasPlayerOnesTurn, GlobalEnums.BallType ballType)
	{
		// AUTOGEN EightBallRuleSet.CheckIfPottedWrongBall
		Player pPVar1 = default;
		if (wasPlayerOnesTurn) {
			pPVar1 = this.playerOne;
		} else {
			pPVar1 = this.playerTwo;
		}
		if (ballType == pPVar1.myType) {
			return;
		}
		if ((long)ballType == 3) {
			this.FoulCommitted = (EightBallRuleSet.Fouls)(4);
			return;
		}
		this.FoulCommitted = (EightBallRuleSet.Fouls)(2);
		return;
		// END-AUTOGEN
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
