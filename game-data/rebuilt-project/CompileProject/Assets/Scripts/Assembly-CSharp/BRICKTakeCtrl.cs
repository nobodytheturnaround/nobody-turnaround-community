using RZBrickGame;
using UnityEngine;

public class BRICKTakeCtrl : MonoBehaviour
{
	public BrickState brickState;

	public Collider Colliders;

	internal void Start()
	{
		// AUTOGEN BRICKTakeCtrl.Start
		UnityEngine.Collider pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Collider>();
		this.Colliders = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public BRICKTakeCtrl()
	{
	}
}
