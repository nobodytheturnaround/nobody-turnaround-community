using UnityEngine;

public class FreeBallController : MonoBehaviour
{
	internal bool FreeBallIsActive__BackingField;

	internal bool isCollidingDuringFreeBall;

	internal TurnController turnController;

	internal ShotProgressController shotProgressController;

	internal ViewController viewController;

	internal SoundController soundController;

	[SerializeField]
	internal MeshRenderer cueBallMeshRenderer;

	internal Vector3 awakePos;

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

	internal void OnTriggerStay(Collider other)
	{
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	internal void Update()
	{
	}

	internal void FixedUpdate()
	{
		// AUTOGEN FreeBallController.FixedUpdate
		this.FreeBallUpdate();
		return;
		// END-AUTOGEN
	}

	public bool TryPlaceBall()
	{
		return default;
	}

	internal void FreeBallUpdate()
	{
	}

	public void PositionBallGuide(Vector3 position)
	{
	}

	public void ActivateFreeBall()
	{
	}

	internal void DeActivateFreeBall()
	{
	}

	public FreeBallController()
	{
	}
}
