using System.Collections.Generic;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class JoystickInput : MonoBehaviour
{
	public static JoystickInput SP;

	private string[] joystickNames;

	public Canvas m_Canvas;

	public EventSystem m_sys;

	[DisplayOnly]
	public List<Selectable> nowlistBtn;

	[DisplayOnly]
	public List<Selectable> otherlistButton;

	private Transform m_nowTrans;

	private Selectable m_nowSelec;

	private bool isJoy;

	public Transform nowTransform
	{
		get
		{
			return null;
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void Start()
	{
	}

	private void HideButton(Transform m_t)
	{
	}

	private void OnHideSelectable(Selectable btn)
	{
	}

	private bool ShowButton(Selectable btn)
	{
		return default;
	}

	public Selectable GetButton(Transform m_t)
	{
		return null;
	}

	private Selectable GetShowButton(Selectable btn)
	{
		return null;
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void SetSelectUI(Selectable select)
	{
	}

	public JoystickInput()
	{
	}
}
