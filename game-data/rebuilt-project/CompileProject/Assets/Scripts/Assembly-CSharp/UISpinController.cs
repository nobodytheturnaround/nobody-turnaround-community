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
		// AUTOGEN UISpinController.OnTurnEnded
		bool bVar6 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Image pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pUVar1 = this.btnForwardSpin;
		bVar6 = Cv.B(!Cv.B(playerIsAI));
		if (pUVar1 != null) {
			pUVar1.interactable = Cv.B(bVar6);
			pUVar1 = this.btnReverseSpin;
			if (pUVar1 != null) {
				pUVar1.interactable = Cv.B(bVar6);
				pUVar1 = this.btnSideSpinRight;
				if (pUVar1 != null) {
					pUVar1.interactable = Cv.B(bVar6);
					pUVar1 = this.btnSideSpinLeft;
					if (pUVar1 != null) {
						pUVar1.interactable = Cv.B(bVar6);
						pUVar1 = this.btnNoSpin;
						if (pUVar1 != null) {
							pUVar1.interactable = Cv.B(bVar6);
							pUVar2 = this.imgHitPoint;
							if (pUVar2 != null) {
								pUVar2.enabled = Cv.B(bVar6);
								pUVar1 = this.btnNoSpin;
								if ((pUVar1 != null) && (Comma.Seq(pUVar3 = pUVar1.onClick, pUVar3 != null))) {
									pUVar3.Invoke();
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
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
		// AUTOGEN UISpinController.SetOnSpinClick
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnForwardSpin;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.AddListener(forwardSpin);
			pUVar1 = this.btnReverseSpin;
			if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
				pUVar2.AddListener(reverseSpin);
				pUVar1 = this.btnSideSpinRight;
				if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
					pUVar2.AddListener(sideSpinRight);
					pUVar1 = this.btnSideSpinLeft;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.AddListener(sideSpinLeft);
						pUVar1 = this.btnNoSpin;
						if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
							pUVar2.AddListener(noSpin);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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
