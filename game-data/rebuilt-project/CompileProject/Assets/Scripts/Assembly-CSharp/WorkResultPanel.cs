using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WorkResultPanel : BasePanel
{





	public GameObject wagesObj;

	public Text basewagesTxt;

	public Text extrawagesTxt;

	public GameObject depositObj;

	public Text title;

	public Image backImage;

	public GameObject attributePrefab;

	public Transform attributeParent;

	public Sprite normalSprite;

	public Sprite loserSprite;

	public Button closeBtn;

	public Sprite s1;

	public Sprite s2;

	public GameObject Tips;

	public GameObject DifficultObj;

	public Image DifficultFillAmount;

	public Text DifficultText;

	public Text DifficultChangeValue;

	public Image emotionSprite;

	public Text emotionTxt;

	public GameObject debuffObj;

	public Image debuffImage;

	public Text debuffName;

	public Image moneyBg;

	public Sprite zhengchangemotionSprite;

	public Sprite angerSpr;

	public Sprite depressedSpr;

	public Sprite inferioritySpr;

	public GameObject WagesParentObj;

	internal List<GameObject> childObs;

	internal List<ResultAttribute> resultattributelist;

	public GameObject zhongjieObj;

	internal float totalwages;

	public int addOverTime;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN WorkResultPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.zhongjieObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN WorkResultPanel.OnInit
		this.OnInit();
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void OpenLevelUpShowPanel(List<ResultAttribute> resultattributelist, int buffid, int emotionType, WorkResultInfo resultInfo)
	{
	}

	internal void AddAttribute(ResultAttribute result, int attributeLevel, string name)
	{
	}

	internal void AddAttributeSlider(ResultAttribute result, int attributeLevel, int attributeExp, string name)
	{
	}

	public WorkResultPanel()
	{
	}
}
