using UnityEngine;

public class ClawTest : MonoBehaviour
{
	[SerializeField]
	private ClawCraneCamera cameraCtrl;

	public Transform OrbitalLR;

	public Transform OrbitalFB;

	[SerializeField]
	private ClawConnectRigid[] Connects;

	[SerializeField]
	private Animator ClawAim;

	[SerializeField]
	private float maxZ;

	[SerializeField]
	private float minZ;

	[SerializeField]
	private float maxX;

	[SerializeField]
	private float minX;

	[SerializeField]
	private float moveSpeed;

	private bool IsUpdate;

	private bool isClick;

	private float lastlr;

	private float lastfb;

	private float fbspeed
	{
		get
		{
			return default;
		}
	}

	private float lrspeed
	{
		get
		{
			return default;
		}
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void Controller()
	{
	}

	private void OnCtrl()
	{
	}

	private void OnMove(float lr, float fb)
	{
	}

	private void ControllerEnd()
	{
	}

	private void showClawAim()
	{
	}

	private void OpenConnect()
	{
	}

	private void HoldConnect()
	{
	}

	public ClawTest()
	{
	}
}
