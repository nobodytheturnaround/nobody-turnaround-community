using System.Collections.Generic;
using UnityEngine;

public class RZMTBPlayer : MonoBehaviour
{

	public GameObject[] BoxObjs;

	public RZMTBPutRay[] CubeRayPos;

	public MTBCubeVo cubevo;

	public float walkSpeed;

	public RZMTBPlayerController PlayerMove;

	public bool IsCanPutDown;

	[HideInInspector]
	public List<IntVector3> CanPutPos;

	[HideInInspector]
	public int levelId;

	[HideInInspector]
	public int tipCnt;

	internal int rotateCount;

	internal RZMTBGameMgr gameManager;

	[HideInInspector]
	public List<IntVector3> storeJudgeBoxPos;

	internal float timefloat;

	internal GameObject colcube;

	[SerializeField]
	public RZMTBBoxVo curCollisonBox;

	[SerializeField]
	internal MTBCubeVo CollisonBox;

	internal int boxCnt;

	[SerializeField]
	internal RZExpressState CubeState;

	public MTBCollision stopMove;

	[SerializeField]
	internal Transform PutContainer;

	[HideInInspector]
	public bool isTrigger;

	internal IntVector3 PickUpPos;

	[HideInInspector]
	public bool IsCubeRayPos;

	[SerializeField]
	internal GameObject collisonCube
	{
		get
		{
			return null;
		}
		set
		{
			// AUTOGEN RZMTBPlayer.set_collisonCube
			bool cVar3 = default;
			UnityEngine.MeshRenderer lVar4 = default;
			RZMTBGameMgr pRVar2 = default;
			UnityEngine.GameObject pUVar1 = default;
			pUVar1 = this.colcube;
			cVar3 = Cv.B((pUVar1 != value));
			if (cVar3) {
				pUVar1 = this.colcube;
				cVar3 = Cv.B((pUVar1 != null));
				if (cVar3) {
					pUVar1 = this.colcube;
					if (pUVar1 == null) {
						throw new System.NullReferenceException();
					}
					lVar4 = pUVar1.GetComponent<UnityEngine.MeshRenderer>();
					pRVar2 = RZMTBGameMgr.Instance;
					if ((pRVar2 == null) || (lVar4 == null)) {
						throw new System.NullReferenceException();
					}
					lVar4.sharedMaterial = pRVar2.defMat;
					this.colcube = null;
				}
				cVar3 = Cv.B((value != null));
				if (cVar3) {
					this.colcube = value;
					if (value != null) {
						lVar4 = value.GetComponent<UnityEngine.MeshRenderer>();
						pRVar2 = RZMTBGameMgr.Instance;
						if ((pRVar2 != null) && (lVar4 != null)) {
							lVar4.sharedMaterial = pRVar2.lightMat;
							return;
						}
					}
					throw new System.NullReferenceException();
				}
			}
			return;
			// END-AUTOGEN
		}
	}

	internal void Start()
	{
		// AUTOGEN RZMTBPlayer.Start
		this.collisonCube = null;
		this.isTrigger = true;
		this.curCollisonBox = null;
		this.CollisonBox = null;
		this.cubevo = null;
		this.IsCubeRayPos = false;
		this.timefloat = 0.0f;
		this.boxCnt = 0;
		this.tipCnt = 0;
		return;
		// END-AUTOGEN
	}

	public void SetGameManager(RZMTBGameMgr _mgr)
	{
		// AUTOGEN RZMTBPlayer.SetGameManager
		this.gameManager = _mgr;
		return;
		// END-AUTOGEN
	}

	public void OnInitialize(float obf6_1)
	{
	}

	public void ResetPosStart()
	{
	}

	public void ResetPosEnd()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZMTBPlayer.Update
		RZMTBPlayerController __this_00 = default;
		bool bVar4 = default;
		bool cVar3 = default;
		int iVar1 = default;
		RZMTBGameMgr pRVar2 = default;
		pRVar2 = this.gameManager;
		cVar3 = Cv.B((pRVar2 != null));
		if (cVar3) {
			pRVar2 = this.gameManager;
			if (pRVar2 == null) {
				throw new System.NullReferenceException();
			}
			bVar4 = Cv.B(pRVar2.IsEnabled);
			if (bVar4) {
				this.Loading();
			}
		}
		if (this.PlayerMove != null) {
			pRVar2 = this.gameManager;
			cVar3 = Cv.B((pRVar2 != null));
			if (cVar3) {
				pRVar2 = this.gameManager;
				if (pRVar2 == null) {
					throw new System.NullReferenceException();
				}
				bVar4 = Cv.B(pRVar2.IsEnabled);
				if (bVar4) {
					__this_00 = this.PlayerMove;
					if (__this_00 == null) {
						throw new System.NullReferenceException();
					}
					iVar1 = (int)(__this_00.curstate);
					if ((((long)iVar1 != 7) && (3 < iVar1 - 2U)) && (__this_00.isUpdate != false)) {
						__this_00.HandleCharacterMovement();
					}
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void StopGameEnd(float time)
	{
		// AUTOGEN RZMTBPlayer.StopGameEnd
		this.timefloat = time + this.timefloat;
		return;
		// END-AUTOGEN
	}

	internal void AnimaStateToCntr()
	{
	}

	internal void AnimaStateCarry2()
	{
	}

	internal void AnimaStateCarryIdle()
	{
	}

	internal void AnimaStateCarryPutMid()
	{
	}

	internal void PutBoxPanel()
	{
	}

	internal void PutDownState()
	{
	}

	internal bool CanPutDown()
	{
		return default;
	}

	internal int GetNewCubeCount(RZExpressState state)
	{
		return default;
	}

	internal void ResetCollisonBox()
	{
	}

	internal void ResetCollisonCube()
	{
	}

	internal MTBCubeVo GetMTBCubeVo()
	{
		return null;
	}

	public bool GetIsPlayerController(Vector3 otherPos)
	{
		return default;
	}

	internal void OnTriggerStay(Collider other)
	{
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	internal MTBCubeVo DisplayContainerBox(int _len)
	{
		return null;
	}

	public void RotateCube()
	{
	}

	internal void RotateFourBox(int count)
	{
		// AUTOGEN RZMTBPlayer.RotateFourBox
		int _len = default;
		MTBCubeVo pMVar1 = default;
		if (Cv.Z(count)) {
			this.rotateCount = 1;
			_len = 5;
		} else {
			if ((long)count == 1) {
				this.rotateCount = 2;
				pMVar1 = this.DisplayContainerBox(6);
				this.cubevo = pMVar1;
				return;
			}
			_len = 4;
			if ((long)count == 2) {
				this.rotateCount = 0;
				pMVar1 = this.DisplayContainerBox(4);
				this.cubevo = pMVar1;
				return;
			}
		}
		pMVar1 = this.DisplayContainerBox(_len);
		this.cubevo = pMVar1;
		return;
		// END-AUTOGEN
	}

	internal void RotateTwoBox(int count)
	{
		// AUTOGEN RZMTBPlayer.RotateTwoBox
		int _len = default;
		MTBCubeVo pMVar1 = default;
		if (Cv.Z(count)) {
			this.rotateCount = 1;
			_len = 2;
		} else {
			if ((long)count == 1) {
				this.rotateCount = 2;
				pMVar1 = this.DisplayContainerBox(3);
				this.cubevo = pMVar1;
				return;
			}
			_len = 1;
			if ((long)count == 2) {
				this.rotateCount = 0;
				pMVar1 = this.DisplayContainerBox(1);
				this.cubevo = pMVar1;
				return;
			}
		}
		pMVar1 = this.DisplayContainerBox(_len);
		this.cubevo = pMVar1;
		return;
		// END-AUTOGEN
	}

	public void ResetPlayerDisplay()
	{
	}

	public void PlayerAnimOver()
	{
	}

	public RZMTBPlayer()
	{
	}
}
