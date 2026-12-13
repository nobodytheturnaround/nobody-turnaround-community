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

	private Button btnShoot;

	private Button btnToggleView;

	private Button btnAimArrowLeft;

	private Button btnAimArrowRight;

	private Slider powerSlider;

	private Text txtTurnMessage;

	private Text txtCenterMessage;

	private Text txtCenterLowerMessage;

	private Text txtLowerRightMessage;

	private Text txtPlayerOne;

	private Text txtPlayerTwo;

	private Image imgType;

	private Image imgTurnArrow;

	private Coroutine turnMessageRoutine;

	private Coroutine breakMessageRoutine;

	private Coroutine notificationMessageRoutine;

	private void Awake()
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
	}

	public void ActivateCenterLowerMessage(string message)
	{
	}

	public void ActivateNotificationMessage(string message)
	{
	}

	private void ActivateDelayMessage(ref Coroutine routine, Text text, string message, float delay, Action onPostMessage = default)
	{
	}

	private IEnumerator DelayDisableMessage(Text message, float delay, Action onPostMessage = default)
	{
		return null;
	}

	public void SetShootFunction(UnityAction function)
	{
	}

	public void SetToggleViewFunction(UnityAction function)
	{
	}

	public void SetAimArrowFunctions(UnityAction leftButtonDownFunction, UnityAction leftButtonUpFunction, UnityAction rightButtonDownFunction, UnityAction rightButtonUpFunction)
	{
	}

	private void SetEventTriggerEvent(EventTrigger trigger, EventTriggerType type, UnityAction action)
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
