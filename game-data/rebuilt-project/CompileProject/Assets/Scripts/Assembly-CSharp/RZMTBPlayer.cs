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
