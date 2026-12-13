using UnityEngine;

public class DependenciesContainer : MonoBehaviour
{
	[SerializeField]
	private AimLineController aimLineController;

	[SerializeField]
	private SoundController soundController;

	[SerializeField]
	private ShotProgressController shotProgressController;

	[SerializeField]
	private AIAimSettings aimSettings;

	[SerializeField]
	private TurnController turnController;

	[SerializeField]
	private ShotResultController shotResultController;

	[SerializeField]
	private ViewController viewController;

	[SerializeField]
	private FreeBallController freeBallController;

	[SerializeField]
	private ShotInputController shotInputController;

	[SerializeField]
	private Transform ballContainer;

	private Player playerOne;

	private Player playerTwo;

	public void Init()
	{
	}

	private void AssignBallDependencies()
	{
	}

	public void AllBallSetInitPos()
	{
	}

	public void AllBallResetPos()
	{
	}

	private void GetPlayerDependencies()
	{
	}

	public DependenciesContainer()
	{
	}
}
