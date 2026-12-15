using System.Collections.Generic;
using UnityEngine;

public class RZCarCtrl : MonoBehaviour
{
	public Transform CarComTrans;

	internal List<RZCarCom> CarComs;

	public Transform StickerComTrans;

	internal List<RZCarCom> StickerComs;

	public Transform SprayComTrans;

	internal List<RZCarCom> SprayComs;

	public Vector3 localStickerPos;

	public Vector3 localStickerRot;

	public Transform TipsParentQX;

	public Transform TipsParentCJ;

	public Transform TipsParentBQ;

	public Material SmoothnessMat;

	public float SmoothnessFloat;

	internal float matValue;

	public float stickerNumber;

	public float SumStickerMat
	{
		get
		{
			// AUTOGEN RZCarCtrl.get_SumStickerMat
			System.Collections.Generic.List<RZCarCom> pSVar1 = default;
			pSVar1 = this.StickerComs;
			return ((float)pSVar1.Count);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowStickerMat
	{
		get
		{
			return default;
		}
	}

	public float SumSprayMat
	{
		get
		{
			// AUTOGEN RZCarCtrl.get_SumSprayMat
			System.Collections.Generic.List<RZCarCom> pSVar1 = default;
			pSVar1 = this.SprayComs;
			return ((float)pSVar1.Count);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowSprayMat
	{
		get
		{
			return default;
		}
	}

	public float SumMat
	{
		get
		{
			// AUTOGEN RZCarCtrl.get_SumMat
			System.Collections.Generic.List<RZCarCom> pSVar1 = default;
			pSVar1 = this.CarComs;
			return ((float)pSVar1.Count);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowMat
	{
		get
		{
			return default;
		}
	}

	internal void ShowCollider(List<RZCarCom> list)
	{
	}

	internal void HideCollider(List<RZCarCom> list)
	{
	}

	public void ShowWash()
	{
		// AUTOGEN RZCarCtrl.ShowWash
		this.ShowCollider(this.CarComs);
		this.HideCollider(this.StickerComs);
		this.HideCollider(this.SprayComs);
		this.ShowTipsFollow(this.TipsParentQX);
		return;
		// END-AUTOGEN
	}

	public void ShowSticker()
	{
		// AUTOGEN RZCarCtrl.ShowSticker
		this.ShowCollider(this.StickerComs);
		this.HideCollider(this.CarComs);
		this.HideCollider(this.SprayComs);
		this.ShowTipsFollow(this.TipsParentCJ);
		return;
		// END-AUTOGEN
	}

	public void ShowSpray()
	{
		// AUTOGEN RZCarCtrl.ShowSpray
		this.ShowCollider(this.SprayComs);
		this.HideCollider(this.CarComs);
		this.HideCollider(this.StickerComs);
		this.ShowTipsFollow(this.TipsParentBQ);
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void ShowTipsFollow(Transform ParentTrans)
	{
		// AUTOGEN RZCarCtrl.ShowTipsFollow
		UnityEngine.GameObject lVar2 = default;
		if (ParentTrans != null) {
			lVar2 = ParentTrans.gameObject;
			if (lVar2 != null) {
				lVar2.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void StopOtherCom(RZCarCom com)
	{
	}

	public RZCarCtrl()
	{
	}
}
