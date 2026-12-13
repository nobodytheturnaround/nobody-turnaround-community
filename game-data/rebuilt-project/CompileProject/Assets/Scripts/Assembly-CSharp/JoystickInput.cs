using System.Collections.Generic;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class JoystickInput : MonoBehaviour
{
	public static JoystickInput SP;

	internal string[] joystickNames;

	public Canvas m_Canvas;

	public EventSystem m_sys;

	[DisplayOnly]
	public List<Selectable> nowlistBtn;

	[DisplayOnly]
	public List<Selectable> otherlistButton;

	internal Transform m_nowTrans;

	internal Selectable m_nowSelec;

	internal bool isJoy;

	public Transform nowTransform
	{
		get
		{
			return null;
		}
	}

	internal void Awake()
	{
		// AUTOGEN JoystickInput.Awake
		JoystickInput.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN JoystickInput.OnDestroy
		JoystickInput.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void HideButton(Transform m_t)
	{
	}

	internal void OnHideSelectable(Selectable btn)
	{
	}

	internal bool ShowButton(Selectable btn)
	{
		return default;
	}

	public Selectable GetButton(Transform m_t)
	{
		return null;
	}

	internal Selectable GetShowButton(Selectable btn)
	{
		return null;
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public void SetSelectUI(Selectable select)
	{
	}

	public JoystickInput()
	{
	}
}
