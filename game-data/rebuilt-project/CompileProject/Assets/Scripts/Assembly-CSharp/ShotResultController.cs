using System.Collections.Generic;
using UnityEngine;

public abstract class ShotResultController : MonoBehaviour
{
	[SerializeField]
	protected bool useRailRules;

	protected Player playerOne;

	protected Player playerTwo;

	internal bool FirstBallHitInShot__BackingField;

	internal List<GenericBallBehaviour> BallsPottedThisShot__BackingField;

	internal List<int> BallsThatHitRail__BackingField;

	protected ShotProgressController shotProgressController;

	protected TurnController turnController;

	protected FreeBallController freeBallController;

	internal GenericBallBehaviour LowSpeedBall__BackingField;

	public bool FirstBallHitInShot
	{
		get
		{
			return default;
		}
		protected set
		{
		}
	}

	public List<GenericBallBehaviour> BallsPottedThisShot
	{
		get
		{
			return null;
		}
		protected set
		{
		}
	}

	protected List<int> BallsThatHitRail
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public GenericBallBehaviour LowSpeedBall
	{
		get
		{
			return null;
		}
		private set
		{
		}
	}

	public void PassDependencies(ShotProgressController shotProgressController, TurnController turnController, FreeBallController freeBallController)
	{
		// AUTOGEN ShotResultController.PassDependencies
		this.shotProgressController = shotProgressController;
		this.turnController = turnController;
		this.freeBallController = freeBallController;
		return;
		// END-AUTOGEN
	}

	public void AddHitRailBall(int obf6_1)
	{
	}

	public void PassPlayers(Player playerOne, Player playerTwo)
	{
	}

	public virtual void Init()
	{
	}

	protected virtual void OnPlayersAssigned()
	{
	}

	protected virtual void SetPlayerTexts()
	{
		// AUTOGEN ShotResultController.SetPlayerTexts
		return;
		// END-AUTOGEN
	}

	public void PassFirstBallHitInShot(GenericBallBehaviour ball)
	{
	}

	public void LowSpeedBallHit(GenericBallBehaviour ball)
	{
		// AUTOGEN ShotResultController.LowSpeedBallHit
		bool cVar2 = default;
		GenericBallBehaviour pGVar1 = default;
		pGVar1 = this.LowSpeedBall;
		cVar2 = Cv.B((pGVar1 == null));
		if (cVar2) {
			this.LowSpeedBall = ball;
		}
		return;
		// END-AUTOGEN
	}

	protected void ResetLowSpeedShotVariables()
	{
		// AUTOGEN ShotResultController.ResetLowSpeedShotVariables
		this.LowSpeedBall = null;
		return;
		// END-AUTOGEN
	}

	protected abstract void CheckForFirstBallHitFoul(GenericBallBehaviour ball);

	protected abstract void ResetPostShotVariables();

	protected ShotResultController()
	{
	}
}
