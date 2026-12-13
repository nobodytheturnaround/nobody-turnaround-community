using Obi;
using UnityEngine;
using UnityEngine.Events;

public class RepairClickCom : MonoBehaviour
{
	public Transform OutlineObj;

	[DisplayOnly]
	public bool isClick;

	[DisplayOnly]
	public bool isShow;

	[DisplayOnly]
	public bool isRepair;

	public RepairState curState;

	public ObiEmitter emitter;

	public Transform NewTrans;

	internal Animator anima;

	public Transform LightTrans;

	public Transform TaskTip;

	internal UnityEvent m_Event;

	public void ShowLight()
	{
	}

	public void Init()
	{
	}

	public void SetTaskTip(bool isShow)
	{
		// AUTOGEN RepairClickCom.SetTaskTip
		bool cVar2 = default;
		GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.TaskTip;
		cVar2 = Cv.B((pUVar1 != null));
		if (!cVar2) {
			return;
		}
		pUVar1 = this.TaskTip;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(Cv.B(isShow));
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowOutline()
	{
	}

	public void ChangeEnd()
	{
	}

	public void HideOutline()
	{
	}

	public void PlayAnimator(UnityAction action)
	{
	}

	public void StopAnimator()
	{
	}

	public void AnimatorToMid()
	{
	}

	public void AnimatorToEnd()
	{
	}

	public RepairClickCom()
	{
	}
}
