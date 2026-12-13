using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PlayerAttributePanel : MonoBehaviour
{
	public class RemarkInfo
	{
		public GameObject go;

		public TriggerTips trigger;

		public Image bg;

		public Text content;

		public RemarkInfo()
		{
		}
	}


	public Image staminaSlider;

	public Image healthySlider;

	public Image cleanSlider;

	public Image hygieneSlider;

	public Image foodSlider;

	public Text staminaTxt;

	public Text healthyTxt;

	public Text cleanTxt;

	public Text hygieneTxt;

	public Text foodTxt;

	public Text moralityTxt;

	public Button personShipButton;

	public Transform playerremarkParent;

	internal List<RemarkInfo> RemarkInfoList;

	public Sprite posSprite;

	public Sprite negaticeSprite;

	public Sprite specialSprite;

	public void Init()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void ChangeModelClothes(params object[] pars)
	{
	}

	public void ShowPanel()
	{
		// AUTOGEN PlayerAttributePanel.ShowPanel
		this.RefreshSlider();
		this.AddRemarkInfo();
		return;
		// END-AUTOGEN
	}

	public void RefreshSlider()
	{
	}

	internal void AddTalentFun(GameObject reduceBtnObj, int level, int levelExp, GameObject Obj)
	{
	}

	internal void ReduceTalentFun(int level, int realLevel, int curExp, GameObject reduceBtnObj, GameObject Obj)
	{
	}

	public void AddRemarkInfo()
	{
	}

	public PlayerAttributePanel()
	{
	}
}
