using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class MentailyShowDetail : MonoBehaviour
{

	public Transform AttitudeTiao;

	public Transform AttitudeAraw;

	public Text attitudeName;

	public Image attitudeImage;

	internal int inithealth;

	internal int bodystateid;

	public GameObject TipsObj;

	public Text attitudeTxt;

	public Text FavorableFactorsTxt;

	public Text AdverseFactorsTxt;

	public Text totalTxt;

	public Text DescTxt;

	public IPointerHandler handle;

	public Transform ShowGoodAndBadTransform;

	internal List<string> haostr;

	internal List<string> huaistr;

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	public void NoticeAttitudeChangeValue(params object[] pars)
	{
	}

	public void ShowHealthy(int helthy)
	{
	}

	internal void OnDisable()
	{
	}

	public void CheckTriggerTips()
	{
	}

	public MentailyShowDetail()
	{
	}

	internal void _003CStart_003Eb__17_0()
	{
	}

	internal void _003CStart_003Eb__17_1()
	{
	}

	internal void _003CShowHealthy_003Eb__20_0(Sprite s)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__17_0()
	{
		// AUTOGEN MentailyShowDetail._Start_b__17_0
		this.CheckTriggerTips();
		return;
		// END-AUTOGEN
	}

	internal void _Start_b__17_1()
	{
		// AUTOGEN MentailyShowDetail._Start_b__17_1
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.TipsObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
