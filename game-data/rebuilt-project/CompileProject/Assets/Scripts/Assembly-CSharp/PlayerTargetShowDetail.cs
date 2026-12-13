using System;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PlayerTargetShowDetail : MonoBehaviour
{

	public GameObject DisPlayObj;

	public GameObject condition1;

	public GameObject condition2;

	public GameObject condition3;

	public Text title;

	public void Start()
	{
		// AUTOGEN PlayerTargetShowDetail.Start
		FrameWork.GameManager pFVar1 = default;
		this.SetClickBtn(this.condition1);
		this.SetClickBtn(this.condition2);
		this.SetClickBtn(this.condition3);
		pFVar1 = FrameWork.GameManager.Instance;
		if ((long)pFVar1.StroyID == 5) {
			Extension.SetVisable(this.DisPlayObj, Cv.B(true));
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void SetClickBtn(GameObject go1)
	{
	}

	internal void OnEnable()
	{
	}

	public PlayerTargetShowDetail()
	{
	}
}
