using UnityEngine;

public class PlayerCharacterController : MonoBehaviour
{
	private static PlayerCharacterController instance;

	public Transform PlayerTransform;

	public float moveSpeed;

	public float rotationSpeed;

	private float rotation;

	public Animator animator;

	public CharacterController cc;

	private Vector3 moveDir;

	private Vector3 lookDir;

	private Vector3 rnormal;

	public static PlayerCharacterController GetInstance()
	{
		return null;
	}

	public void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void HandleCharacterMovement()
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

	private void HandleShootMovement()
	{
	}

	private void HandleShootEnd()
	{
	}

	public PlayerCharacterController()
	{
	}
}
