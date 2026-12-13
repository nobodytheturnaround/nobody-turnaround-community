using UnityEngine;

public class DependenciesContainer : MonoBehaviour
{
	[SerializeField]
	internal AimLineController aimLineController;

	[SerializeField]
	internal SoundController soundController;

	[SerializeField]
	internal ShotProgressController shotProgressController;

	[SerializeField]
	internal AIAimSettings aimSettings;

	[SerializeField]
	internal TurnController turnController;

	[SerializeField]
	internal ShotResultController shotResultController;

	[SerializeField]
	internal ViewController viewController;

	[SerializeField]
	internal FreeBallController freeBallController;

	[SerializeField]
	internal ShotInputController shotInputController;

	[SerializeField]
	internal Transform ballContainer;

	internal Player playerOne;

	internal Player playerTwo;

	public void Init()
	{
	}

	internal void AssignBallDependencies()
	{
	}

	public void AllBallSetInitPos()
	{
	}

	public void AllBallResetPos()
	{
	}

	internal void GetPlayerDependencies()
	{
	}

	public DependenciesContainer()
	{
	}
}
