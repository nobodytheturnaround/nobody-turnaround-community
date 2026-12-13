using System.Collections.Generic;
using UnityEngine;

public abstract class ShotResultController : MonoBehaviour
{
	[SerializeField]
	protected bool useRailRules;

	protected Player playerOne;

	protected Player playerTwo;

	private bool FirstBallHitInShot__BackingField;

	private List<GenericBallBehaviour> BallsPottedThisShot__BackingField;

	private List<int> BallsThatHitRail__BackingField;

	protected ShotProgressController shotProgressController;

	protected TurnController turnController;

	protected FreeBallController freeBallController;

	private GenericBallBehaviour LowSpeedBall__BackingField;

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
	}

	public void PassFirstBallHitInShot(GenericBallBehaviour ball)
	{
	}

	public void LowSpeedBallHit(GenericBallBehaviour ball)
	{
	}

	protected void ResetLowSpeedShotVariables()
	{
	}

	protected abstract void CheckForFirstBallHitFoul(GenericBallBehaviour ball);

	protected abstract void ResetPostShotVariables();

	protected ShotResultController()
	{
	}
}
