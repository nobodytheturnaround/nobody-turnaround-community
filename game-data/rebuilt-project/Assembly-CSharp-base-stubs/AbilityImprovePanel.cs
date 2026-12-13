using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class AbilityImprovePanel : BasePanel
{


	private List<AbilitySkillUINode> obf9_1;

	public Transform nodeParent;

	public Text ExperiencepointsTxt;

	public Transform LineParent;

	public AbilityNodeTips nodeTips;

	public AbilityWorkNodeTips workNodeTips;

	public GameObject physicsObj;

	public GameObject intelligenceObj;

	public GameObject agilityObj;

	public GameObject mentailityObj;

	public Sprite normalnodeSprite;

	public Sprite normalnodeGraySprite;

	public Sprite zhengshuSprite;

	public Sprite zhengshuGraySprite;

	public Button closeBtn;

	public GameObject workEffect;

	public GameObject nodeEffect;

	public override void OnInit()
	{
	}

	private void TriggerEnter(AbilitySkillUINode uinode)
	{
	}

	private void TriggerExit(AbilitySkillUINode uinode)
	{
	}

	private void InitUiNodeList()
	{
	}

	private void RefreshUINodelist()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private void ClickFunction(AbilitySkillUINode uiNode)
	{
	}

	private void ShowPlayerAttribute()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public AbilityImprovePanel()
	{
	}
}
