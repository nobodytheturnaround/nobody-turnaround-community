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

	private List<RemarkInfo> RemarkInfoList;

	public Sprite posSprite;

	public Sprite negaticeSprite;

	public Sprite specialSprite;

	public void Init()
	{
	}

	private void OnDestroy()
	{
	}

	private void ChangeModelClothes(params object[] pars)
	{
	}

	public void ShowPanel()
	{
	}

	public void RefreshSlider()
	{
	}

	private void AddTalentFun(GameObject reduceBtnObj, int level, int levelExp, GameObject Obj)
	{
	}

	private void ReduceTalentFun(int level, int realLevel, int curExp, GameObject reduceBtnObj, GameObject Obj)
	{
	}

	public void AddRemarkInfo()
	{
	}

	public PlayerAttributePanel()
	{
	}
}
