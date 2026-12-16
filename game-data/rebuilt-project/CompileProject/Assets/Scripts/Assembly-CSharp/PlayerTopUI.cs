using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class PlayerTopUI : BasePanel
{



	internal Text topName;

	public Vector3 worldPosition;

	internal DialogConf curDialogInfo;

	internal NPCConf PCConf;

	internal bool isshow;

	internal bool isshowSmallGame;

	internal Camera gameCam;

	internal Camera uicamera;

	internal Transform Canvas;

	internal Button clickBtn;

	[HideInInspector]
	public string linkObjName;

	internal GameObject linkObj;

	public int totaltime;

	protected override void OnAwake()
	{
	}

	public void ReShow()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN PlayerTopUI.OnInit
		object lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		FrameWork.SceneManager pFVar3 = default;
		UnityEngine.GameObject pUVar4 = default;
		UnityEngine.UI.Text pUVar7 = default;
		UnityEngine.UI.Button pUVar8 = default;
		this.OnInit();
		this.panelType = (FrameWork.PanelType)(2);
		this.linkObj = null;
		lVar6 = this.transform;
		if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
			lVar6 = ((UnityEngine.Transform)lVar6).Find("Text");
			if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
				pUVar7 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Text>();
				this.topName = pUVar7;
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) {
					this.uicamera = pFVar2.UICamera;
					pFVar1 = FrameWork.GameManager.Instance;
					if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) {
						this.Canvas = pFVar2.Canvas;
						pUVar8 = this.GetComponent<UnityEngine.UI.Button>();
						this.clickBtn = pUVar8;
						pFVar1 = FrameWork.GameManager.Instance;
						if (((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_SceneManager, pFVar3 != null))) && (Comma.Seq(pUVar4 = pFVar3.currentScene, pUVar4 != null))) {
							lVar6 = pUVar4.transform;
							if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
								lVar6 = ((UnityEngine.Transform)lVar6).Find("Audio/Audio Source RockingCar");
								if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
									lVar6 = ((UnityEngine.Transform)lVar6).gameObject;
									if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
										((UnityEngine.GameObject)lVar6).SetActive(false);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public void ShowTakeOutTopUI(params object[] objs)
	{
	}

	public void ShowTryEatsgPanel(params object[] objs)
	{
	}

	public void ShowSendFlySmallGameGarbagePanel(params object[] objs)
	{
	}

	public void ShowPickUPPanel(params object[] objs)
	{
	}

	public void ShowUIPanel(params object[] objs)
	{
	}

	public void ShowHomePanel(params object[] objs)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTime()
	{
	}

	public void Update()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN PlayerTopUI.HidePanel
		this.HidePanel();
		this.isshow = false;
		this.isshowSmallGame = false;
		return;
		// END-AUTOGEN
	}

	public PlayerTopUI()
	{
	}

	internal void _003CShowTakeOutTopUI_003Eb__16_0()
	{
	}

	internal void _003CShowTryEatsgPanel_003Eb__17_0()
	{
	}

	internal void _003CShowSendFlySmallGameGarbagePanel_003Eb__18_0()
	{
	}

	internal void _003CShowHomePanel_003Eb__21_0()
	{
	}

	internal void _003CShowPanel_003Eb__22_0()
	{
	}

	internal void _003CSetTime_003Eb__24_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowTakeOutTopUI_b__16_0()
	{
	}

	internal void _ShowTryEatsgPanel_b__17_0()
	{
	}

	internal void _ShowSendFlySmallGameGarbagePanel_b__18_0()
	{
	}

	internal void _ShowHomePanel_b__21_0()
	{
	}

	internal void _ShowPanel_b__22_0()
	{
	}

	internal void _SetTime_b__24_0()
	{
	}

	// LAMBDAGEN-END

}
