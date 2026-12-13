using UnityEngine;

public class PlayerCharacterController : MonoBehaviour
{
	internal static PlayerCharacterController instance;

	public Transform PlayerTransform;

	public float moveSpeed;

	public float rotationSpeed;

	internal float rotation;

	public Animator animator;

	public CharacterController cc;

	internal Vector3 moveDir;

	internal Vector3 lookDir;

	internal Vector3 rnormal;

	public static PlayerCharacterController GetInstance()
	{
		// AUTOGEN PlayerCharacterController.GetInstance
		return PlayerCharacterController.instance;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void Awake()
	{
		// AUTOGEN PlayerCharacterController.Awake
		PlayerCharacterController.instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	internal void HandleCharacterMovement()
	{
	}

	public Vector3 GetAimPoint()
	{
		return default;
	}

	public void RotateToTarget(Vector3 rot)
	{
	}

	public void Shoot()
	{
	}

	public void OpenFire()
	{
	}

	internal void HandleShootMovement()
	{
	}

	internal void HandleShootEnd()
	{
	}

	public PlayerCharacterController()
	{
	}
}
