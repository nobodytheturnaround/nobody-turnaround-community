using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public class VariableDelayAction : MonoBehaviour
{
	private class delayAcState
	{
		public bool isUpdate;

		public float endTime;

		public UnityEvent m_event;

		public float time;

		public delayAcState(float _et, UnityAction _ac)
		{
		}

		public void Change(float _et, UnityAction _ac)
		{
		}
	}

	private List<delayAcState> m_state;

	private List<bool> isStopSave;

	public void SetEvent(float _time, UnityAction _action)
	{
	}

	private void Update()
	{
	}

	public void ResetParameter()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public VariableDelayAction()
	{
	}
}
