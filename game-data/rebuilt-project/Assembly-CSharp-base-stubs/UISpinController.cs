using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class UISpinController : MonoBehaviour
{
	private const int HitPointOffsetValue = 50;

	private Button btnForwardSpin;

	private Button btnReverseSpin;

	private Button btnSideSpinRight;

	private Button btnSideSpinLeft;

	private Button btnNoSpin;

	private Image imgHitPoint;

	private TurnController turnController;

	public void PassDependencies(TurnController turnController)
	{
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void OnTurnEnded(bool playerIsAI)
	{
	}

	private void MoveHitPoint(Vector2 newOffset)
	{
	}

	private void ResetSpin()
	{
	}

	private void ToggleSpinControls(bool activate)
	{
	}

	public void SetOnSpinClick(UnityAction forwardSpin, UnityAction reverseSpin, UnityAction sideSpinRight, UnityAction sideSpinLeft, UnityAction noSpin)
	{
	}

	public UISpinController()
	{
	}

	private void _003CAwake_003Eb__9_0()
	{
	}

	private void _003CAwake_003Eb__9_1()
	{
	}

	private void _003CAwake_003Eb__9_2()
	{
	}

	private void _003CAwake_003Eb__9_3()
	{
	}

	private void _003CAwake_003Eb__9_4()
	{
	}
}
