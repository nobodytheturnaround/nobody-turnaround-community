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

	private Dictionary<int, GameObject> movingShowDic;

	private GameObject movingtargetObj;

	public GameMainPanel mainPanel;

	private void Start()
	{
	}

	public void NoticeAddMovingDisPlay(params object[] pars)
	{
	}

	public void NoticeRemoveMovingDisPlay(params object[] pars)
	{
	}

	private void Update()
	{
	}

	public void Release()
	{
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
