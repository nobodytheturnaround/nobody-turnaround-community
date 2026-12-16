using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SmallGameStartPanel : BasePanel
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

	internal WorkStartConfig config;

	internal List<GameObject> childobjs;

	internal List<GameObject> childConditiongo;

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

	internal bool _isNightWork;

	internal float _factor;

	internal bool isautoGame;

	internal int workdid;

	internal bool needdelivery;

	internal bool needdeliveryAnim;

	internal GameObject guideHandObj;

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal bool isNotAllowOpenMainPanel()
	{
		return default;
	}

	internal void AddAttributeSlider(int curlevel, int curexp, string iconsprite, string tipscontent)
	{
	}

	internal void AddAttribute(string iconsprite, string tipscontent, int rise = 1)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ClickMachineFunction()
	{
	}

	internal void ClickAutoFunction()
	{
	}

	internal void OpenAuDoMachint()
	{
	}

	internal void ShowWorkImage(int workdid)
	{
	}

	internal void obf11_1()
	{
	}

	internal void isCondition(int curdifficult)
	{
	}

	public SmallGameStartPanel()
	{
	}

	internal void _003CClickMachineFunction_003Eb__55_0()
	{
	}

	internal void _003CClickMachineFunction_003Eb__55_1()
	{
	}

	internal void _003CClickMachineFunction_003Eb__55_2()
	{
	}

	internal void _003CClickMachineFunction_003Eb__55_3()
	{
	}

	internal void _003CClickAutoFunction_003Eb__56_0()
	{
	}

	internal void _003CClickAutoFunction_003Eb__56_1()
	{
	}

	internal void _003CClickAutoFunction_003Eb__56_2()
	{
	}

	internal void _003CShowWorkImage_003Eb__58_0(Sprite s)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ClickMachineFunction_b__55_0()
	{
	}

	internal void _ClickMachineFunction_b__55_1()
	{
	}

	internal void _ClickMachineFunction_b__55_2()
	{
	}

	internal void _ClickMachineFunction_b__55_3()
	{
	}

	internal void _ClickAutoFunction_b__56_0()
	{
	}

	internal void _ClickAutoFunction_b__56_1()
	{
	}

	internal void _ClickAutoFunction_b__56_2()
	{
	}

	// LAMBDAGEN-END

}
