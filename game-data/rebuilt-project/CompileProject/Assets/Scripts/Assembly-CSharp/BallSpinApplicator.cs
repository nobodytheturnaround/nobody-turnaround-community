using UnityEngine;

public class BallSpinApplicator : MonoBehaviour
{
	internal enum SpinType
	{
		None = 0,
		SideLeft = 1,
		SideRight = 2,
		Reverse = 3,
		Forward = 4
	}

	internal const int MaxSpinStrength = 5;

	internal const int MaxMagnitude = 20;

	internal float spinStrength;

	internal SpinType spinType;

	internal bool m_obf7_1;

	[SerializeField]
	internal UISpinController spinControls;

	internal Rigidbody rigidBodyRef;

	internal void Awake()
	{
		// AUTOGEN BallSpinApplicator.Awake
		UnityEngine.Rigidbody pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Rigidbody>();
		this.rigidBodyRef = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void obf7_2(SpinType spin)
	{
	}

	internal void OnCollisionExit(Collision collision)
	{
	}

	public BallSpinApplicator()
	{
	}

	internal void _003CStart_003Eb__9_0()
	{
	}

	internal void _003CStart_003Eb__9_1()
	{
	}

	internal void _003CStart_003Eb__9_2()
	{
	}

	internal void _003CStart_003Eb__9_3()
	{
	}

	internal void _003CStart_003Eb__9_4()
	{
	}
}
