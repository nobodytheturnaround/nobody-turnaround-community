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
		UnityEngine.GameObject lVar4 = default;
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
		// AUTOGEN RepairClickCom.ShowOutline
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.OutlineObj;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				cVar2 = Cv.B(((UnityEngine.GameObject)lVar4).activeSelf);
				if (cVar2) {
					return;
				}
				pUVar1 = this.OutlineObj;
				if (pUVar1 != null) {
					lVar4 = pUVar1.gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(true);
						lVar4 = this.gameObject;
						if ((!Cv.Z(((UnityEngine.GameObject)lVar4))) && (Comma.Seq(lVar4 = ((UnityEngine.GameObject)lVar4).GetComponent<UnityEngine.MeshRenderer>(), !Cv.Z(((UnityEngine.MeshRenderer)lVar4))))) {
							((UnityEngine.MeshRenderer)lVar4).enabled = false;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ChangeEnd()
	{
	}

	public void HideOutline()
	{
		// AUTOGEN RepairClickCom.HideOutline
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.OutlineObj;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				cVar2 = Cv.B(((UnityEngine.GameObject)lVar4).activeSelf);
				if (!cVar2) {
					return;
				}
				lVar4 = this.gameObject;
				if ((!Cv.Z(((UnityEngine.GameObject)lVar4))) && (Comma.Seq(lVar4 = ((UnityEngine.GameObject)lVar4).GetComponent<UnityEngine.MeshRenderer>(), !Cv.Z(((UnityEngine.MeshRenderer)lVar4))))) {
					((UnityEngine.MeshRenderer)lVar4).enabled = true;
					pUVar1 = this.OutlineObj;
					if (pUVar1 != null) {
						lVar4 = pUVar1.gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
							((UnityEngine.GameObject)lVar4).SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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
