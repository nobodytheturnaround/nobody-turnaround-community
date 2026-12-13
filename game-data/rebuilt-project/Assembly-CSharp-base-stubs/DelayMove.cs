using System;
using UnityEngine;
using UnityEngine.Events;

public class DelayMove : MonoBehaviour
{
	private float time;

	private bool IsUpdate;

	private UnityAction m_action;

	public Action<float> m_loading;

	private float moveTime;

	public void SetEvent(float _time, UnityAction action)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void ResetParameter()
	{
	}

	public DelayMove()
	{
	}
}
