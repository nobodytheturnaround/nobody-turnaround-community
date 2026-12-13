using System;
using UnityEngine;
using UnityEngine.Events;

public class DelayMove : MonoBehaviour
{
	internal float time;

	internal bool IsUpdate;

	internal UnityAction m_action;

	public Action<float> m_loading;

	internal float moveTime;

	public void SetEvent(float _time, UnityAction action)
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public void ResetParameter()
	{
	}

	public DelayMove()
	{
	}
}
