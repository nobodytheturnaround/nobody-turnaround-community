using UnityEngine;

public class GenericBallBehaviour : MonoBehaviour
{
	public const int CueBallId = 0;

	private const float PotSinkDepth = -0.05f;

	[HideInInspector]
	public Vector3 ResetPos;

	private Vector3 awakePos;

	private Quaternion awakeRot;

	private int obf6_1;

	public Rigidbody rigidBodyRef;

	private bool IsMoving__BackingField;

	private bool HitCushion__BackingField;

	private ShotProgressController shotProgressController;

	private ShotResultController shotResultController;

	private FreeBallController freeBallController;

	private SoundController soundController;

	private Vector3 m_prePos;

	private Vector3 m_preVelocity;

	private Vector3 last_prePos;

	[HideInInspector]
	public static bool isFirst;

	[HideInInspector]
	public static bool isTable;

	private bool nowIsMove;

	public int BallId
	{
		get
		{
			return default;
		}
	}

	public GlobalEnums.BallType GetBallType
	{
		get
		{
			return default;
		}
	}

	public bool IsMoving
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public bool HitCushion
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public void SetResetPos()
	{
	}

	public void ReSetPos()
	{
	}

	public void ReSetInitPos()
	{
	}

	public void PassDependencies(ShotProgressController shotProgressController, ShotResultController shotResultController, FreeBallController freeBallController, SoundController soundController)
	{
	}

	private bool IsCueBall()
	{
		return default;
	}

	public void DeactivateAllBallColliders(bool isTrue)
	{
	}

	private void Update()
	{
	}

	private void OnCollisionStay(Collision collision)
	{
	}

	private void OnCollisionEnter(Collision collision)
	{
	}

	private void OnCollisionExit(Collision collision)
	{
	}

	public void PlayPotAnimation(Vector3 pocketPosition)
	{
	}

	private void OnPostPotAnimation()
	{
	}

	private void CheckForLowSpeedBall()
	{
	}

	private void StopBallRollingForever()
	{
	}

	public GenericBallBehaviour()
	{
	}
}
