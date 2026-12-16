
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
		// AUTOGEN EightBallRuleSet.CheckForFourBallsToRail
		System.Collections.Generic.List<int> pSVar1 = default;
		System.Collections.Generic.List<GenericBallBehaviour> pSVar2 = default;
		if (this.useRailRules != false) {
			pSVar1 = this.BallsThatHitRail;
			if (pSVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pSVar1.Count < 4) {
				pSVar2 = this.BallsPottedThisShot;
				if (pSVar2 == null) {
					throw new System.NullReferenceException();
				}
				if (pSVar2.Count < 1) {
					this.FoulCommitted = (EightBallRuleSet.Fouls)(5);
					return;
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void CheckForSingleBallToRail()
	{
		// AUTOGEN EightBallRuleSet.CheckForSingleBallToRail
		System.Collections.Generic.List<int> pSVar1 = default;
		System.Collections.Generic.List<GenericBallBehaviour> pSVar2 = default;
		if (this.useRailRules != false) {
			pSVar1 = this.BallsThatHitRail;
			if (pSVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pSVar1.Count < 1) {
				pSVar2 = this.BallsPottedThisShot;
				if (pSVar2 == null) {
					throw new System.NullReferenceException();
				}
				if (pSVar2.Count < 1) {
					this.FoulCommitted = (EightBallRuleSet.Fouls)(6);
					return;
				}
			}
		}
		return;
		// END-AUTOGEN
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
