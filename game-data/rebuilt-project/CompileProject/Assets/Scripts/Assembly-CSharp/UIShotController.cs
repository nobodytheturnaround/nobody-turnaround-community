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
		// AUTOGEN UIShotController.Awake
		UnityEngine.Transform lVar2 = default;
		UnityEngine.Transform lVar3 = default;
		UnityEngine.UI.Button pUVar4 = default;
		UnityEngine.UI.Slider pUVar5 = default;
		UnityEngine.UI.Text pUVar6 = default;
		UnityEngine.UI.Image pUVar7 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.Find("imgInputBlocker");
			if (lVar2 != null) {
				lVar3 = lVar2.Find("btnShoot");
				if (lVar3 != null) {
					pUVar4 = lVar3.GetComponent<UnityEngine.UI.Button>();
					this.btnShoot = pUVar4;
					lVar3 = lVar2.Find("btnAimLeft");
					if (lVar3 != null) {
						pUVar4 = lVar3.GetComponent<UnityEngine.UI.Button>();
						this.btnAimArrowLeft = pUVar4;
						lVar3 = lVar2.Find("btnAimRight");
						if (lVar3 != null) {
							pUVar4 = lVar3.GetComponent<UnityEngine.UI.Button>();
							this.btnAimArrowRight = pUVar4;
							lVar3 = lVar2.Find("sliderPower");
							if (lVar3 != null) {
								pUVar5 = lVar3.GetComponent<UnityEngine.UI.Slider>();
								this.powerSlider = pUVar5;
								lVar3 = lVar2.Find("imgTypeTextBackground");
								if (lVar3 != null) {
									lVar3 = lVar3.Find("txtYourType");
									if (lVar3 != null) {
										pUVar6 = lVar3.GetComponent<UnityEngine.UI.Text>();
										this.txtLowerRightMessage = pUVar6;
										lVar2 = lVar2.Find("imgType");
										if (lVar2 != null) {
											pUVar7 = lVar2.GetComponent<UnityEngine.UI.Image>();
											this.imgType = pUVar7;
											lVar2 = this.transform;
											if (lVar2 != null) {
												lVar2 = lVar2.Find("btnToggleView");
												if (lVar2 != null) {
													pUVar4 = lVar2.GetComponent<UnityEngine.UI.Button>();
													this.btnToggleView = pUVar4;
													lVar2 = this.transform;
													if (lVar2 != null) {
														lVar2 = lVar2.Find("txtTurnMessage");
														if (lVar2 != null) {
															pUVar6 = lVar2.GetComponent<UnityEngine.UI.Text>();
															this.txtTurnMessage = pUVar6;
															lVar2 = this.transform;
															if (lVar2 != null) {
																lVar2 = lVar2.Find("txtCenterMessage");
																if (lVar2 != null) {
																	pUVar6 = lVar2.GetComponent<UnityEngine.UI.Text>();
																	this.txtCenterMessage = pUVar6;
																	lVar2 = this.transform;
																	if (lVar2 != null) {
																		lVar2 = lVar2.Find("txtCenterLowerMessage");
																		if (lVar2 != null) {
																			pUVar6 = lVar2.GetComponent<UnityEngine.UI.Text>();
																			this.txtCenterLowerMessage = pUVar6;
																			lVar2 = this.transform;
																			if (lVar2 != null) {
																				lVar2 = lVar2.Find("txtPlayerOneScore");
																				if (lVar2 != null) {
																					pUVar6 = lVar2.GetComponent<UnityEngine.UI.Text>();
																					this.txtPlayerOne = pUVar6;
																					lVar2 = this.transform;
																					if (lVar2 != null) {
																						lVar2 = lVar2.Find("txtPlayerTwoScore");
																						if (lVar2 != null) {
																							pUVar6 = lVar2.GetComponent<UnityEngine.UI.Text>();
																							this.txtPlayerTwo = pUVar6;
																							lVar2 = this.transform;
																							if (lVar2 != null) {
																								lVar2 = lVar2.Find("imgTurnArrow");
																								if (lVar2 != null) {
																									pUVar7 = lVar2.GetComponent<UnityEngine.UI.Image>();
																									this.imgTurnArrow = pUVar7;
																									pUVar6 = this.txtTurnMessage;
																									if (pUVar6 != null) {
																										pUVar6.text = "";
																										pUVar6 = this.txtLowerRightMessage;
																										if (pUVar6 != null) {
																											pUVar6.text = "";
																											pUVar6 = this.txtCenterMessage;
																											if (pUVar6 != null) {
																												pUVar6.text = "";
																												pUVar6 = this.txtCenterLowerMessage;
																												if (pUVar6 != null) {
																													pUVar6.text = "";
																													pUVar6 = this.txtPlayerOne;
																													if (pUVar6 != null) {
																														pUVar6.text = "";
																														pUVar6 = this.txtPlayerTwo;
																														if (pUVar6 != null) {
																															pUVar6.text = "";
																															return;
																														}
																													}
																												}
																											}
																										}
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void SetLowerLeftMessage(GlobalEnums.BallType ballType)
	{
	}

	public void SetPlayerTexts(string scorePlayerOneText, string scorePlayerTwoText)
	{
		// AUTOGEN UIShotController.SetPlayerTexts
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.txtPlayerOne;
		if (pUVar1 != null) {
			pUVar1.text = scorePlayerOneText;
			pUVar1 = this.txtPlayerTwo;
			if (pUVar1 != null) {
				pUVar1.text = scorePlayerTwoText;
				return;
			}
		}
		// END-AUTOGEN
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
