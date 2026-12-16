using UnityEngine;

public partial class BallSpinApplicator : MonoBehaviour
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
		// AUTOGEN BallSpinApplicator.Start
		UnityEngine.Events.UnityAction lVar5 = default;
		UnityEngine.Events.UnityAction lVar6 = default;
		UnityEngine.Events.UnityAction lVar7 = default;
		UnityEngine.Events.UnityAction lVar8 = default;
		UnityEngine.Events.UnityAction lVar9 = default;
		UISpinController pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pUVar1 = this.spinControls;
		lVar5 = new UnityEngine.Events.UnityAction(this._Start_b__9_0);
		lVar6 = new UnityEngine.Events.UnityAction(this._Start_b__9_1);
		lVar7 = new UnityEngine.Events.UnityAction(this._Start_b__9_2);
		lVar8 = new UnityEngine.Events.UnityAction(this._Start_b__9_3);
		lVar9 = new UnityEngine.Events.UnityAction(this._Start_b__9_4);
		if (((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.btnForwardSpin, pUVar2 != null))) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
			pUVar3.AddListener(lVar5);
			pUVar2 = pUVar1.btnReverseSpin;
			if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
				pUVar3.AddListener(lVar6);
				pUVar2 = pUVar1.btnSideSpinRight;
				if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
					pUVar3.AddListener(lVar7);
					pUVar2 = pUVar1.btnSideSpinLeft;
					if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
						pUVar3.AddListener(lVar8);
						pUVar2 = pUVar1.btnNoSpin;
						if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
							pUVar3.AddListener(lVar9);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _Start_b__9_0()
	{
	}

	internal void _Start_b__9_1()
	{
	}

	internal void _Start_b__9_2()
	{
	}

	internal void _Start_b__9_3()
	{
	}

	internal void _Start_b__9_4()
	{
	}

	// LAMBDAGEN-END

}
