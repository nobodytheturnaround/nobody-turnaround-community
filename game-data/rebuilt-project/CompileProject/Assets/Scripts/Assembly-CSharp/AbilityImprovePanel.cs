using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class AbilityImprovePanel : BasePanel
{


	internal List<AbilitySkillUINode> obf9_1;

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

	internal void TriggerEnter(AbilitySkillUINode uinode)
	{
	}

	internal void TriggerExit(AbilitySkillUINode uinode)
	{
		// AUTOGEN AbilityImprovePanel.TriggerExit
		UnityEngine.GameObject lVar6 = default;
		AbilityNode pAVar1 = default;
		AbilityWorkNodeTips pAVar2 = default;
		AbilityNodeTips pAVar3 = default;
		AbilityImproveConfig pAVar4 = default;
		if (((uinode != null) && (Comma.Seq(pAVar1 = uinode.Node, pAVar1 != null))) && (Comma.Seq(pAVar4 = pAVar1.Config, pAVar4 != null))) {
			if ((long)pAVar4.type == 2) {
				pAVar3 = this.nodeTips;
				if (pAVar3 != null) {
					lVar6 = pAVar3.gameObject;
					if (lVar6 != null) {
						lVar6.SetActive(false);
						return;
					}
				}
			} else {
				pAVar1 = uinode.Node;
				if ((pAVar1 != null) && (Comma.Seq(pAVar4 = pAVar1.Config, pAVar4 != null))) {
					if ((long)pAVar4.type != 1) {
						return;
					}
					pAVar2 = this.workNodeTips;
					if (pAVar2 != null) {
						lVar6 = pAVar2.gameObject;
						if (lVar6 != null) {
							lVar6.SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void InitUiNodeList()
	{
	}

	internal void RefreshUINodelist()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void ClickFunction(AbilitySkillUINode uiNode)
	{
	}

	internal void ShowPlayerAttribute()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN AbilityImprovePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		this.HidePanel();
		pUVar1 = this.workEffect;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.nodeEffect;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pFVar2 = FrameWork.GameManager.Instance;
				if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_UIManager, __this_00 != null))) {
					__this_00.UnloadPanel((PanelName)0x7c);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN AbilityImprovePanel.ShowPanel
		this.ShowPanel(objs);
		this.ShowPlayerAttribute();
		return;
		// END-AUTOGEN
	}

	public AbilityImprovePanel()
	{
	}
}
