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
	internal Text txtFoulMessage;

	[SerializeField]
	internal Button btnContinue;

	internal TurnController turnController;

	public void PassDependencies(TurnController turnController)
	{
	}

	internal void Awake()
	{
	}

	public void ActivatePopup(string message, UnityAction onContinueFunction)
	{
	}

	internal IEnumerator DelayedAutoClose()
	{
		return null;
	}

	public UIFoulPopup()
	{
	}

	internal void _003CActivatePopup_003Eb__5_0()
	{
	}
}
