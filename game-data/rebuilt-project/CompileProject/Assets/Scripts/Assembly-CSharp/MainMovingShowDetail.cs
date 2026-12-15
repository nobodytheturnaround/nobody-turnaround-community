using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class MainMovingShowDetail : MonoBehaviour
{


	public Transform movingparent;

	public GameObject movingdisplay;

	public Button completemovingBtn;

	public Transform movingDirectTrans;

	public Text movingTips;

	internal Dictionary<int, GameObject> movingShowDic;

	internal GameObject movingtargetObj;

	public GameMainPanel mainPanel;

	internal void Start()
	{
	}

	public void NoticeAddMovingDisPlay(params object[] pars)
	{
	}

	public void NoticeRemoveMovingDisPlay(params object[] pars)
	{
	}

	internal void Update()
	{
	}

	public void Release()
	{
		// AUTOGEN MainMovingShowDetail.Release
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar1 = this.completemovingBtn;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pUVar2 = this.movingTips;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void NoticeChnageMovingOutTime(params object[] pars)
	{
	}

	public Vector2 GetUIPos()
	{
		return default;
	}

	public MainMovingShowDetail()
	{
	}
}
