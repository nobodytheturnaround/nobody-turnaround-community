using RZBrickGame;
using UnityEngine;

public class BRICKPlayer : MonoBehaviour
{
	public Collider TriggerColiider;

	public Transform[] TAKEBRICK;

	internal BRICKPlayerController playerCtrl;

	public BrickState nowState;

	[DisplayOnly]
	public BRICKOKCom nowBrickCom;

	[DisplayOnly]
	public BRICKTakeCtrl takeCom;

	[DisplayOnly]
	public int brickCount;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public bool isAnimator;

	public bool isTakeCom;

	internal BrickState newState;

	[DisplayOnly]
	public RZBrickState curstate;

	internal bool isTake;

	internal bool isPick;

	internal bool isRun;

	internal bool NotRun;

	internal bool isAnimaActive;

	public bool IsBrickOkCtrlUpdate
	{
		get
		{
			// AUTOGEN BRICKPlayer.get_IsBrickOkCtrlUpdate
			int iVar1 = default;
			BRICKPlayerController pBVar2 = default;
			pBVar2 = this.playerCtrl;
			iVar1 = (int)(pBVar2.curstate);
			if (iVar1 - 3U < 2) {
				return false;
			}
			return iVar1 != 0;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN BRICKPlayer.Awake
		UnityEngine.CharacterController lVar1 = default;
		lVar1 = this.GetComponent<UnityEngine.CharacterController>();
		lVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void InitPlayerCtrl(float speed)
	{
	}

	internal void Update()
	{
		// AUTOGEN BRICKPlayer.Update
		BrickGameManager pBVar1 = default;
		BRICKPlayerController pBVar2 = default;
		if (this.isUpdate != false) {
			pBVar1 = BrickGameManager.SP;
			if (pBVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pBVar1.enable != false) {
				pBVar2 = this.playerCtrl;
				if (pBVar2 == null) {
					throw new System.NullReferenceException();
				}
				this.curstate = pBVar2.curstate;
				this.Loading();
				this.SearchBrickTakeComs();
				this.SearchBrickOKComs();
			}
		}
		if (this.isAnimator != false) {
			pBVar1 = BrickGameManager.SP;
			if (pBVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pBVar1.enable != false) {
				this.OnChangeAnimator();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void SearchBrickOKComs()
	{
	}

	internal void SearchBrickTakeComs()
	{
	}

	internal void Loading()
	{
	}

	internal void OnChangeAnimator()
	{
	}

	public void ShowBrickLight()
	{
	}

	internal void PickUpBricks()
	{
	}

	internal void OnDisappear(int length)
	{
	}

	public Vector3[] BoxColliderVertexPositions()
	{
		return null;
	}

	public Vector3[] BoxColliderBertexPositionsArray()
	{
		return null;
	}

	public void SetBrickCom(BRICKOKCom com)
	{
	}

	public void SetTakeCom(BRICKTakeCtrl com)
	{
	}

	public void SetPlayerTipsState(bool isTrue)
	{
		// AUTOGEN BRICKPlayer.SetPlayerTipsState
		RZBrickUIPanel __this_00 = default;
		BrickGameManager pBVar1 = default;
		pBVar1 = BrickGameManager.SP;
		__this_00.PlayerTips(Cv.B(isTrue));
		return;
		// END-AUTOGEN
	}

	public void OnTimeOver()
	{
		// AUTOGEN BRICKPlayer.OnTimeOver
		BRICKPlayerController pBVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pBVar1 = this.playerCtrl;
		this.isUpdate = false;
		if (pBVar1 != null) {
			pUVar2 = pBVar1.animator;
			pBVar1.isUpdate = false;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN BRICKPlayer.OnContinue
		float fVar5 = default;
		BRICKPlayerController pBVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pBVar1 = this.playerCtrl;
		this.isUpdate = true;
		if (pBVar1 != null) {
			fVar5 = (float)(((float)UnityEngine.Time.time));
			pBVar1.curTime = fVar5;
			pBVar1.isUpdate = true;
			pUVar2 = pBVar1.animator;
			if (pUVar2 != null) {
				pUVar2.enabled = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public BRICKPlayer()
	{
	}
}
