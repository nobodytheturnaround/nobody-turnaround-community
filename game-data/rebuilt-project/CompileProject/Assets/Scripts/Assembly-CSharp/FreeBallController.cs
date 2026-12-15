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
		// AUTOGEN FreeBallController.ActivateFreeBall
		object lVar4 = default;
		TurnController pTVar2 = default;
		UnityEngine.MeshRenderer pUVar1 = default;
		this.FreeBallIsActive = true;
		pUVar1 = this.cueBallMeshRenderer;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pTVar2 = this.turnController;
			if (pTVar2 != null) {
				lVar4 = pTVar2.GetComponent<UnityEngine.Rigidbody>();
				if (!Cv.Z(((UnityEngine.Rigidbody)lVar4))) {
					((UnityEngine.Rigidbody)lVar4).constraints = (RigidbodyConstraints)0x7e;
					lVar4 = this.gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void DeActivateFreeBall()
	{
	}

	public FreeBallController()
	{
	}
}
