using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;

public class RZKITPlayerCtrl
{
	private float moveSpeed;

	private float normalizeSpeed;

	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	private CharacterController character;

	public Tween tween;

	public RZKITPlayerState curstate;

	public KITChopPlayer player;

	private bool isUpdate;

	private UnityEvent kitEvent;

	private bool isTake;

	private bool isPlane;

	private bool isTakeLoaing;

	private bool isPlaneLoaing;

	private bool isChange;

	public bool MoveState
	{
		get
		{
			return default;
		}
	}

	public void Init(GameObject prefab, float speed)
	{
	}

	public void SetPlayState(RZKITPlayerState player)
	{
	}

	public void Update()
	{
	}

	public void AnimatorCtrl()
	{
	}

	public void TakeToTake()
	{
	}

	public void Anima_ShowTake(UnityAction action)
	{
	}

	public void Anima_ShowPlane(UnityAction action)
	{
	}

	public void OnReset()
	{
	}

	public void OnStop()
	{
	}

	public void End()
	{
	}

	public void OnContinue()
	{
	}

	private void HandleCharacterMovement()
	{
	}

	public bool IsContainPosYFloat(float angle1, float angle2, float number = 0.01f)
	{
		return default;
	}

	public RZKITPlayerCtrl()
	{
	}
}
