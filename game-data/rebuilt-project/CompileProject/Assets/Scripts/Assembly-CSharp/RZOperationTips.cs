using UnityEngine;

public class RZOperationTips : MonoBehaviour
{
	[SerializeField]
	internal GameObject PickObj;

	[SerializeField]
	internal GameObject PutObj;

	[SerializeField]
	internal GameObject RotateObj;

	[SerializeField]
	internal GameObject BlankObj;

	public bool isRotate;

	public bool isPick;

	public bool isPut;

	public bool isPutTwo;

	public void Init()
	{
		// AUTOGEN RZOperationTips.Init
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		this.isPick = false;
		this.isPut = false;
		this.isRotate = false;
		this.isPutTwo = false;
		return;
		// END-AUTOGEN
	}

	internal void ShowTargetAnimator(Transform target)
	{
		// AUTOGEN RZOperationTips.ShowTargetAnimator
		bool cVar1 = default;
		object lVar3 = default;
		if (target != null) {
			lVar3 = target.GetChild(0);
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
					lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>();
					cVar1 = Cv.B((((UnityEngine.Animator)lVar3) != null));
					if (cVar1) {
						if (Cv.Z(((UnityEngine.Animator)lVar3))) {
							throw new System.NullReferenceException();
						}
						((UnityEngine.Animator)lVar3).enabled = true;
						((UnityEngine.Animator)lVar3).Play("");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void ShowPickTip()
	{
		// AUTOGEN RZOperationTips.ShowPickTip
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Transform target = default;
		if (this.isPick != false) {
			return;
		}
		pUVar1 = this.PickObj;
		this.isPick = true;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.PickObj;
			if (pUVar1 != null) {
				target = pUVar1.transform;
				this.ShowTargetAnimator(target);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HidePickTip()
	{
		// AUTOGEN RZOperationTips.HidePickTip
		UnityEngine.GameObject pUVar1 = default;
		if (this.isPick == false) {
			return;
		}
		pUVar1 = this.PickObj;
		this.isPick = false;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public void ShowPutTip()
	{
		// AUTOGEN RZOperationTips.ShowPutTip
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Transform target = default;
		if (this.isPut != false) {
			return;
		}
		pUVar1 = this.PutObj;
		this.isPut = true;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.PutObj;
			if (pUVar1 != null) {
				target = pUVar1.transform;
				this.ShowTargetAnimator(target);
				if (this.isRotate != false) {
					this.isRotate = false;
					pUVar1 = this.RotateObj;
					if (pUVar1 == null) {
						throw new System.NullReferenceException();
					}
					pUVar1.SetActive(false);
				}
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void HidePutTip()
	{
		// AUTOGEN RZOperationTips.HidePutTip
		UnityEngine.GameObject pUVar1 = default;
		if (this.isPut == false) {
			return;
		}
		pUVar1 = this.PutObj;
		this.isPut = false;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public void ShowRotateTip()
	{
		// AUTOGEN RZOperationTips.ShowRotateTip
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Transform target = default;
		if (this.isRotate != false) {
			return;
		}
		pUVar1 = this.RotateObj;
		this.isRotate = true;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.RotateObj;
			if (pUVar1 != null) {
				target = pUVar1.transform;
				this.ShowTargetAnimator(target);
				this.HidePickTip();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideRotateTip()
	{
		// AUTOGEN RZOperationTips.HideRotateTip
		UnityEngine.GameObject pUVar1 = default;
		if (this.isRotate == false) {
			return;
		}
		pUVar1 = this.RotateObj;
		this.isRotate = false;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public RZOperationTips()
	{
	}
}
