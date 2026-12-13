using UnityEngine;
using UnityEngine.Events;

public class DelayAciton : MonoBehaviour
{
	internal float time;

	internal bool IsUpdate;

	internal UnityEvent m_event;

	internal float moveTime;

	internal bool isStopSave;

	public void SetEvent(float _time, UnityAction action)
	{
		// AUTOGEN DelayAciton.SetEvent
		UnityEngine.Events.UnityEvent pUVar1 = default;
		pUVar1 = this.m_event;
		if (pUVar1 != null) {
			pUVar1.RemoveAllListeners();
			pUVar1 = this.m_event;
			if (pUVar1 != null) {
				pUVar1.AddListener(action);
				this.time = _time;
				this.moveTime = 0.0f;
				this.IsUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
		// AUTOGEN DelayAciton.Loading
		float fVar1 = default;
		float fVar5 = default;
		UnityEngine.Events.UnityEvent pUVar2 = default;
		if (this.IsUpdate != false) {
			fVar1 = (float)(this.moveTime);
			fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
			fVar5 = (float)(fVar5 + fVar1);
			this.moveTime = fVar5;
			if (this.time <= fVar5) {
				pUVar2 = this.m_event;
				this.moveTime = 0.0f;
				this.IsUpdate = false;
				if (pUVar2 != null) {
					pUVar2.Invoke();
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	public void ResetParameter()
	{
		// AUTOGEN DelayAciton.ResetParameter
		this.IsUpdate = false;
		this.moveTime = 0.0f;
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
		// AUTOGEN DelayAciton.OnStop
		this.isStopSave = this.IsUpdate;
		this.IsUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN DelayAciton.OnContinue
		this.IsUpdate = this.isStopSave;
		return;
		// END-AUTOGEN
	}

	public DelayAciton()
	{
	}
}
