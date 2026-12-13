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

	private int rotateCount;

	private RZMTBGameMgr gameManager;

	[HideInInspector]
	public List<IntVector3> storeJudgeBoxPos;

	private float timefloat;

	private GameObject colcube;

	[SerializeField]
	public RZMTBBoxVo curCollisonBox;

	[SerializeField]
	private MTBCubeVo CollisonBox;

	private int boxCnt;

	[SerializeField]
	private RZExpressState CubeState;

	public MTBCollision stopMove;

	[SerializeField]
	private Transform PutContainer;

	[HideInInspector]
	public bool isTrigger;

	private IntVector3 PickUpPos;

	[HideInInspector]
	public bool IsCubeRayPos;

	[SerializeField]
	private GameObject collisonCube
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	private void Start()
	{
	}

	public void SetGameManager(RZMTBGameMgr _mgr)
	{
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

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void StopGameEnd(float time)
	{
	}

	private void AnimaStateToCntr()
	{
	}

	private void AnimaStateCarry2()
	{
	}

	private void AnimaStateCarryIdle()
	{
	}

	private void AnimaStateCarryPutMid()
	{
	}

	private void PutBoxPanel()
	{
	}

	private void PutDownState()
	{
	}

	private bool CanPutDown()
	{
		return default;
	}

	private int GetNewCubeCount(RZExpressState state)
	{
		return default;
	}

	private void ResetCollisonBox()
	{
	}

	private void ResetCollisonCube()
	{
	}

	private MTBCubeVo GetMTBCubeVo()
	{
		return null;
	}

	public bool GetIsPlayerController(Vector3 otherPos)
	{
		return default;
	}

	private void OnTriggerStay(Collider other)
	{
	}

	private void OnTriggerExit(Collider other)
	{
	}

	private MTBCubeVo DisplayContainerBox(int _len)
	{
		return null;
	}

	public void RotateCube()
	{
	}

	private void RotateFourBox(int count)
	{
	}

	private void RotateTwoBox(int count)
	{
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
