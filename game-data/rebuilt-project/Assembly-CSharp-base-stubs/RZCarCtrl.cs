using System.Collections.Generic;
using UnityEngine;

public class RZCarCtrl : MonoBehaviour
{
	public Transform CarComTrans;

	private List<RZCarCom> CarComs;

	public Transform StickerComTrans;

	private List<RZCarCom> StickerComs;

	public Transform SprayComTrans;

	private List<RZCarCom> SprayComs;

	public Vector3 localStickerPos;

	public Vector3 localStickerRot;

	public Transform TipsParentQX;

	public Transform TipsParentCJ;

	public Transform TipsParentBQ;

	public Material SmoothnessMat;

	public float SmoothnessFloat;

	private float matValue;

	public float stickerNumber;

	public float SumStickerMat
	{
		get
		{
			return default;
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
			return default;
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
			return default;
		}
	}

	public float NowMat
	{
		get
		{
			return default;
		}
	}

	private void ShowCollider(List<RZCarCom> list)
	{
	}

	private void HideCollider(List<RZCarCom> list)
	{
	}

	public void ShowWash()
	{
	}

	public void ShowSticker()
	{
	}

	public void ShowSpray()
	{
	}

	public void Init()
	{
	}

	public void ShowTipsFollow(Transform ParentTrans)
	{
	}

	public void StopOtherCom(RZCarCom com)
	{
	}

	public RZCarCtrl()
	{
	}
}
