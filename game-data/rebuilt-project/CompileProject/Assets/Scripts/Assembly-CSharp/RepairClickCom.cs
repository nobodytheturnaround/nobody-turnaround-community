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
