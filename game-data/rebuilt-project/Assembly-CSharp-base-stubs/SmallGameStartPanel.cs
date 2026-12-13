using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SmallGameStartPanel : BasePanel
{








	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public GameObject noticeObj;

	public GameObject OtherObj;

	public Image workImage;

	public Text workName;

	public Text ruleTxt;

	public Text EstimatedRevenueTxt;

	public GameObject attributeObj;

	public GameObject attributeSliderObj;

	public GameObject conditionprefab;

	public Transform conditionParent;

	public Button confirmEnterBtn;

	public Button quitfirmBtn;

	public Button CheckAttributeBtn;

	public Button quitGroup2Btn;

	public Button machineGroup2Btn;

	public Button autoGroup2Btn;

	public GameObject Group1;

	public GameObject Group2;

	public Transform attributeParent;

	public GameObject Tips;

	private WorkStartConfig config;

	private List<GameObject> childobjs;

	private List<GameObject> childConditiongo;

	public Transform effectimage;

	public Image DifficultFillAmount;

	public Button AddDifficultBtn;

	public Text workTimeTxt;

	public Text DifficultTips;

	public GameObject chouchengObj;

	public Sprite angerSpr;

	public Sprite depressedSpr;

	public Sprite inferioritySpr;

	public Text LastManuaMoneyTxt;

	[HideInInspector]
	public bool isLoading;

	public GameObject kuangframe;

	public GameObject image1;

	public GameObject image2;

	public GameObject image3;

	private bool _isNightWork;

	private float _factor;

	private bool isautoGame;

	private int workdid;

	private bool needdelivery;

	private bool needdeliveryAnim;

	private GameObject guideHandObj;

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private bool isNotAllowOpenMainPanel()
	{
		return default;
	}

	private void AddAttributeSlider(int curlevel, int curexp, string iconsprite, string tipscontent)
	{
	}

	private void AddAttribute(string iconsprite, string tipscontent, int rise = 1)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ClickMachineFunction()
	{
	}

	private void ClickAutoFunction()
	{
	}

	private void OpenAuDoMachint()
	{
	}

	private void ShowWorkImage(int workdid)
	{
	}

	private void obf11_1()
	{
	}

	private void isCondition(int curdifficult)
	{
	}

	public SmallGameStartPanel()
	{
	}

	private void _003CClickMachineFunction_003Eb__55_0()
	{
	}

	private void _003CClickMachineFunction_003Eb__55_1()
	{
	}

	private void _003CClickMachineFunction_003Eb__55_2()
	{
	}

	private void _003CClickMachineFunction_003Eb__55_3()
	{
	}

	private void _003CClickAutoFunction_003Eb__56_0()
	{
	}

	private void _003CClickAutoFunction_003Eb__56_1()
	{
	}

	private void _003CClickAutoFunction_003Eb__56_2()
	{
	}

	private void _003CShowWorkImage_003Eb__58_0(Sprite s)
	{
	}
}
