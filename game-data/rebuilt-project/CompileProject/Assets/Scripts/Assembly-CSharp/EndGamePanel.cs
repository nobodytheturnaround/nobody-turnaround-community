using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public class EndGamePanel : MonoBehaviour
{


	public Image diffImg;

	public Text scoreTxt;

	public Text lineTxt;

	public Text highScoreTxt;

	public Text highLineTxt;

	public Text timerTxt;

	public Text timeTypeTxt;

	public GameObject highScoreObj;

	public GameObject starObjs;

	public GameObject replayBtn;

	public GameObject nextBtn;

	public GameObject leaderboardBtn;

	public GameObject replaySmallBtn;

	public GameObject fbBtn;

	public GameObject replayBtnNew;

	public Image status;

	public RectTransform infor;

	public Sprite gameoverSprite;

	public Sprite completeSprite;

	public Animator[] stars;

	public void UpdateInfo(int diffVal, int scoreVal, int lineVal, int time, bool isClassic, bool complete, int continueCount)
	{
	}

	internal void UpdateUnlockWorld()
	{
	}

	public IEnumerator UpdateStars(int num)
	{
		return null;
	}

	public void PlaySound(int i)
	{
	}

	public void SetEnoughTimeState(bool isEnough)
	{
		// AUTOGEN EndGamePanel.SetEnoughTimeState
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.replayBtnNew;
		pUVar1.SetActive(Cv.B(isEnough));
		return;
		// END-AUTOGEN
	}

	public EndGamePanel()
	{
	}
}
