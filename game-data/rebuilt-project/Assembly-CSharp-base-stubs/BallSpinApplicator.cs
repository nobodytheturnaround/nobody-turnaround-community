using UnityEngine;

public class BallSpinApplicator : MonoBehaviour
{
	private enum SpinType
	{
		None = 0,
		SideLeft = 1,
		SideRight = 2,
		Reverse = 3,
		Forward = 4
	}

	private const int MaxSpinStrength = 5;

	private const int MaxMagnitude = 20;

	private float spinStrength;

	private SpinType spinType;

	private bool m_obf7_1;

	[SerializeField]
	private UISpinController spinControls;

	private Rigidbody rigidBodyRef;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void obf7_2(SpinType spin)
	{
	}

	private void OnCollisionExit(Collision collision)
	{
	}

	public BallSpinApplicator()
	{
	}

	private void _003CStart_003Eb__9_0()
	{
	}

	private void _003CStart_003Eb__9_1()
	{
	}

	private void _003CStart_003Eb__9_2()
	{
	}

	private void _003CStart_003Eb__9_3()
	{
	}

	private void _003CStart_003Eb__9_4()
	{
	}
}
