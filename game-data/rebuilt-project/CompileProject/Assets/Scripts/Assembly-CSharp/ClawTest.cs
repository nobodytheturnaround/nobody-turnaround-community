using UnityEngine;

public class ClawTest : MonoBehaviour
{
	[SerializeField]
	internal ClawCraneCamera cameraCtrl;

	public Transform OrbitalLR;

	public Transform OrbitalFB;

	[SerializeField]
	internal ClawConnectRigid[] Connects;

	[SerializeField]
	internal Animator ClawAim;

	[SerializeField]
	internal float maxZ;

	[SerializeField]
	internal float minZ;

	[SerializeField]
	internal float maxX;

	[SerializeField]
	internal float minX;

	[SerializeField]
	internal float moveSpeed;

	internal bool IsUpdate;

	internal bool isClick;

	internal float lastlr;

	internal float lastfb;

	internal float fbspeed
	{
		get
		{
			return default;
		}
	}

	internal float lrspeed
	{
		get
		{
			return default;
		}
	}

	internal void Start()
	{
	}

	internal void Update()
	{
		// AUTOGEN ClawTest.Update
		ClawCraneCamera __this_00 = default;
		bool cVar1 = default;
		if (this.IsUpdate == false) {
			return;
		}
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
		if (cVar1) {
			__this_00 = this.cameraCtrl;
			__this_00.ClickChangeBtn();
		}
		UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20);
		this.OnCtrl();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN ClawTest.Loading
		ClawCraneCamera __this_00 = default;
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
		if (cVar1) {
			__this_00 = this.cameraCtrl;
			__this_00.ClickChangeBtn();
		}
		UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20);
		this.OnCtrl();
		return;
		// END-AUTOGEN
	}

	internal void Controller()
	{
		// AUTOGEN ClawTest.Controller
		ClawCraneCamera __this_00 = default;
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
		if (cVar1) {
			__this_00 = this.cameraCtrl;
			__this_00.ClickChangeBtn();
		}
		UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20);
		return;
		// END-AUTOGEN
	}

	internal void OnCtrl()
	{
	}

	internal void OnMove(float lr, float fb)
	{
	}

	internal void ControllerEnd()
	{
		// AUTOGEN ClawTest.ControllerEnd
		ClawCraneCamera __this_00 = default;
		this.IsUpdate = false;
		__this_00 = this.cameraCtrl;
		if (__this_00.IsChange == false) {
			return;
		}
		__this_00.ClickChangeBtn();
		return;
		// END-AUTOGEN
	}

	internal void showClawAim()
	{
	}

	internal void OpenConnect()
	{
	}

	internal void HoldConnect()
	{
	}

	public ClawTest()
	{
	}
}
