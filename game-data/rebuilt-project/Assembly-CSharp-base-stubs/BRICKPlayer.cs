using RZBrickGame;
using UnityEngine;

public class BRICKPlayer : MonoBehaviour
{
	public Collider TriggerColiider;

	public Transform[] TAKEBRICK;

	private BRICKPlayerController playerCtrl;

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

	private BrickState newState;

	[DisplayOnly]
	public RZBrickState curstate;

	private bool isTake;

	private bool isPick;

	private bool isRun;

	private bool NotRun;

	private bool isAnimaActive;

	public bool IsBrickOkCtrlUpdate
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	public void InitPlayerCtrl(float speed)
	{
	}

	private void Update()
	{
	}

	private void SearchBrickOKComs()
	{
	}

	private void SearchBrickTakeComs()
	{
	}

	private void Loading()
	{
	}

	private void OnChangeAnimator()
	{
	}

	public void ShowBrickLight()
	{
	}

	private void PickUpBricks()
	{
	}

	private void OnDisappear(int length)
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
	}

	public void OnTimeOver()
	{
	}

	public void OnContinue()
	{
	}

	public BRICKPlayer()
	{
	}
}
