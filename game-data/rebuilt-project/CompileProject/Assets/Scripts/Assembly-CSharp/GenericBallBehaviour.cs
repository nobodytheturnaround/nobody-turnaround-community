using UnityEngine;

public class GenericBallBehaviour : MonoBehaviour
{
	public const int CueBallId = 0;

	internal const float PotSinkDepth = -0.05f;

	[HideInInspector]
	public Vector3 ResetPos;

	internal Vector3 awakePos;

	internal Quaternion awakeRot;

	internal int obf6_1;

	public Rigidbody rigidBodyRef;

	internal bool IsMoving__BackingField;

	internal bool HitCushion__BackingField;

	internal ShotProgressController shotProgressController;

	internal ShotResultController shotResultController;

	internal FreeBallController freeBallController;

	internal SoundController soundController;

	internal Vector3 m_prePos;

	internal Vector3 m_preVelocity;

	internal Vector3 last_prePos;

	[HideInInspector]
	public static bool isFirst;

	[HideInInspector]
	public static bool isTable;

	internal bool nowIsMove;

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

	internal void Awake()
	{
	}

	internal void Start()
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
		// AUTOGEN GenericBallBehaviour.PassDependencies
		System.Collections.Generic.List<GenericBallBehaviour> pSVar1 = default;
		this.shotProgressController = shotProgressController;
		this.shotResultController = shotResultController;
		this.freeBallController = freeBallController;
		this.soundController = soundController;
		pSVar1.Add(this);
		return;
		// END-AUTOGEN
	}

	internal bool IsCueBall()
	{
		return default;
	}

	public void DeactivateAllBallColliders(bool isTrue)
	{
	}

	internal void Update()
	{
	}

	internal void OnCollisionStay(Collision collision)
	{
	}

	internal void OnCollisionEnter(Collision collision)
	{
	}

	internal void OnCollisionExit(Collision collision)
	{
	}

	public void PlayPotAnimation(Vector3 pocketPosition)
	{
	}

	internal void OnPostPotAnimation()
	{
	}

	internal void CheckForLowSpeedBall()
	{
	}

	internal void StopBallRollingForever()
	{
	}

	public GenericBallBehaviour()
	{
	}
}
