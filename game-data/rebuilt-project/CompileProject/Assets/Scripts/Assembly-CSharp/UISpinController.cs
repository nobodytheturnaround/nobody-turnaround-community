using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class UISpinController : MonoBehaviour
{
	internal const int HitPointOffsetValue = 50;

	internal Button btnForwardSpin;

	internal Button btnReverseSpin;

	internal Button btnSideSpinRight;

	internal Button btnSideSpinLeft;

	internal Button btnNoSpin;

	internal Image imgHitPoint;

	internal TurnController turnController;

	public void PassDependencies(TurnController turnController)
	{
	}

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void OnTurnEnded(bool playerIsAI)
	{
	}

	internal void MoveHitPoint(Vector2 newOffset)
	{
	}

	internal void ResetSpin()
	{
		// AUTOGEN UISpinController.ResetSpin
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnNoSpin;
		pUVar2.Invoke();
		return;
		// END-AUTOGEN
	}

	internal void ToggleSpinControls(bool activate)
	{
	}

	public void SetOnSpinClick(UnityAction forwardSpin, UnityAction reverseSpin, UnityAction sideSpinRight, UnityAction sideSpinLeft, UnityAction noSpin)
	{
	}

	public UISpinController()
	{
	}

	internal void _003CAwake_003Eb__9_0()
	{
	}

	internal void _003CAwake_003Eb__9_1()
	{
	}

	internal void _003CAwake_003Eb__9_2()
	{
	}

	internal void _003CAwake_003Eb__9_3()
	{
	}

	internal void _003CAwake_003Eb__9_4()
	{
	}
}
