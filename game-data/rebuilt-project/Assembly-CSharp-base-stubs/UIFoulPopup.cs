using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class UIFoulPopup : MonoBehaviour
{

	[SerializeField]
	private Text txtFoulMessage;

	[SerializeField]
	private Button btnContinue;

	private TurnController turnController;

	public void PassDependencies(TurnController turnController)
	{
	}

	private void Awake()
	{
	}

	public void ActivatePopup(string message, UnityAction onContinueFunction)
	{
	}

	private IEnumerator DelayedAutoClose()
	{
		return null;
	}

	public UIFoulPopup()
	{
	}

	private void _003CActivatePopup_003Eb__5_0()
	{
	}
}
