using UnityEngine;

public class FreeBallController : MonoBehaviour
{
	private bool FreeBallIsActive__BackingField;

	private bool isCollidingDuringFreeBall;

	private TurnController turnController;

	private ShotProgressController shotProgressController;

	private ViewController viewController;

	private SoundController soundController;

	[SerializeField]
	private MeshRenderer cueBallMeshRenderer;

	private Vector3 awakePos;

	public bool FreeBallIsActive
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public void PassDependencies(TurnController turnController, ShotProgressController shotProgressController, ViewController viewController, SoundController soundController)
	{
	}

	private void OnTriggerStay(Collider other)
	{
	}

	private void OnTriggerExit(Collider other)
	{
	}

	private void Update()
	{
	}

	private void FixedUpdate()
	{
	}

	public bool TryPlaceBall()
	{
		return default;
	}

	private void FreeBallUpdate()
	{
	}

	public void PositionBallGuide(Vector3 position)
	{
	}

	public void ActivateFreeBall()
	{
	}

	private void DeActivateFreeBall()
	{
	}

	public FreeBallController()
	{
	}
}
