using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public class VariableDelayAction : MonoBehaviour
{
	internal class delayAcState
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
			// AUTOGEN VariableDelayAction.delayAcState.Change
		UnityEngine.Events.UnityEvent pUVar1 = default;
		pUVar1 = this.m_event;
		if (pUVar1 != null) {
			pUVar1.RemoveAllListeners();
			pUVar1 = this.m_event;
			if (pUVar1 != null) {
				pUVar1.AddListener(_ac);
				this.endTime = _et;
				this.isUpdate = true;
				this.time = 0.0f;
				return;
			}
		}
			// END-AUTOGEN
		}
	}

	internal List<delayAcState> m_state;

	internal List<bool> isStopSave;

	public void SetEvent(float _time, UnityAction _action)
	{
	}

	internal void Update()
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
