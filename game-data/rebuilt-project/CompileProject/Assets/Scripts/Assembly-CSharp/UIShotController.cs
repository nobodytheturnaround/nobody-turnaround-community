using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public class UIShotController : MonoBehaviour
{


	[SerializeField]
	public Sprite[] ballTypeImage;

	internal Button btnShoot;

	internal Button btnToggleView;

	internal Button btnAimArrowLeft;

	internal Button btnAimArrowRight;

	internal Slider powerSlider;

	internal Text txtTurnMessage;

	internal Text txtCenterMessage;

	internal Text txtCenterLowerMessage;

	internal Text txtLowerRightMessage;

	internal Text txtPlayerOne;

	internal Text txtPlayerTwo;

	internal Image imgType;

	internal Image imgTurnArrow;

	internal Coroutine turnMessageRoutine;

	internal Coroutine breakMessageRoutine;

	internal Coroutine notificationMessageRoutine;

	internal void Awake()
	{
	}

	public void SetLowerLeftMessage(GlobalEnums.BallType ballType)
	{
	}

	public void SetPlayerTexts(string scorePlayerOneText, string scorePlayerTwoText)
	{
	}

	public void SetPlayerTypeImage(GlobalEnums.BallType ballType)
	{
	}

	public void ActivateTurnMessage(string message, Action onPostMessage = default)
	{
	}

	public void ActivateTurnArrow(bool pointLeft)
	{
	}

	public void DisableTurnArrow()
	{
		// AUTOGEN UIShotController.DisableTurnArrow
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.imgTurnArrow;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void ActivateCenterLowerMessage(string message)
	{
	}

	public void ActivateNotificationMessage(string message)
	{
	}

	internal void ActivateDelayMessage(ref Coroutine routine, Text text, string message, float delay, Action onPostMessage = default)
	{
	}

	internal IEnumerator DelayDisableMessage(Text message, float delay, Action onPostMessage = default)
	{
		return null;
	}

	public void SetShootFunction(UnityAction function)
	{
		// AUTOGEN UIShotController.SetShootFunction
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnShoot;
		pUVar2.AddListener(function);
		return;
		// END-AUTOGEN
	}

	public void SetToggleViewFunction(UnityAction function)
	{
		// AUTOGEN UIShotController.SetToggleViewFunction
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnToggleView;
		pUVar2.AddListener(function);
		return;
		// END-AUTOGEN
	}

	public void SetAimArrowFunctions(UnityAction leftButtonDownFunction, UnityAction leftButtonUpFunction, UnityAction rightButtonDownFunction, UnityAction rightButtonUpFunction)
	{
		// AUTOGEN UIShotController.SetAimArrowFunctions
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.EventSystems.EventTrigger pUVar2 = default;
		pUVar1 = this.btnAimArrowLeft;
		if (pUVar1 != null) {
			pUVar2 = pUVar1.GetComponent<UnityEngine.EventSystems.EventTrigger>();
			this.SetEventTriggerEvent(pUVar2, (EventTriggerType)2, leftButtonDownFunction);
			this.SetEventTriggerEvent(pUVar2, (EventTriggerType)3, leftButtonUpFunction);
			pUVar1 = this.btnAimArrowRight;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.GetComponent<UnityEngine.EventSystems.EventTrigger>();
				this.SetEventTriggerEvent(pUVar2, (EventTriggerType)2, rightButtonDownFunction);
				this.SetEventTriggerEvent(pUVar2, (EventTriggerType)3, rightButtonUpFunction);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void SetEventTriggerEvent(EventTrigger trigger, EventTriggerType type, UnityAction action)
	{
	}

	public float GetPowerSliderValue()
	{
		return default;
	}

	public void ToggleControlsInteractability(bool activate)
	{
	}

	public void SetNormalizedPowerSliderValue(float value)
	{
	}

	public UIShotController()
	{
	}
}
