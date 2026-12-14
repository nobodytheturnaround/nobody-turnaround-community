using DG.Tweening;
using UnityEngine;

public class NetBarPlayerController : MonoBehaviour
{
	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	internal CharacterController character;

	public Tween tween;

	public NetBarManState curstate;

	internal bool isUpdate;

	public void Init(GameObject prefab, float speed)
	{
		// AUTOGEN NetBarPlayerController.Init
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		UnityEngine.CharacterController pUVar4 = default;
		this.PlayerPrefab = prefab;
		if (prefab != null) {
			pUVar2 = prefab.GetComponent<UnityEngine.Animator>();
			this.animator = pUVar2;
			if (pUVar2 != null) {
				pUVar2.speed = speed;
				pUVar1 = this.PlayerPrefab;
				if (pUVar1 != null) {
					pUVar4 = pUVar1.GetComponent<UnityEngine.CharacterController>();
					this.character = pUVar4;
					if (pUVar4 != null) {
						pUVar4.enabled = true;
						this.tween = null;
						this.isUpdate = true;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public bool MoveState()
	{
		// AUTOGEN NetBarPlayerController.MoveState
		return Cv.Z(this.curstate);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetPlayState(NetBarManState player)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN NetBarPlayerController.OnContinue
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = true;
		pUVar1.enabled = true;
		return;
		// END-AUTOGEN
	}

	public void Update()
	{
		// AUTOGEN NetBarPlayerController.Update
		if ((Cv.Z(this.curstate)) && (this.isUpdate != false)) {
			this.HandleCharacterMovement();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void HandleCharacterMovement()
	{
	}

	public NetBarPlayerController()
	{
	}
}
