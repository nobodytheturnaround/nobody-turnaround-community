using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class PhoneChatPanel : MonoBehaviour
{










	[HideInInspector]
	public DialogConf Dialog;

	public Transform selectParent;

	public RectTransform content;

	public GameObject chatPrefab1;

	public GameObject chatPrefab2;

	public GameObject zhuanzhangPrefab;

	public GameObject zhuanzhangPrefab2;

	public Transform Content;

	public Transform dibuTransform;

	public ScrollRect rect;

	internal DialogModel curmodel;

	public DialogConf curConf;

	internal int curdialogIndex;

	internal List<GameObject> curdialoglist;

	internal Stack<DialogPanel.DialogInfo> dialogInfoqueue;

	internal bool isExit;

	internal bool isClick;

	public bool isAllowQuit;

	public Text chatTitle;

	public Button CloseBtn;

	public loanPanel mloanPanel;

	internal NPCConf npcConfig;

	public Image bgImage;

	internal bool isCloseMusic;

	internal bool isMainLineTriggerChatOver;

	internal UnityAction overActio;

	internal float temptime;

	public void OnWillShowPanel()
	{
	}

	public void OnInit()
	{
		// AUTOGEN PhoneChatPanel.OnInit
		UnityEngine.Events.UnityAction lVar6 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		UnityEngine.UI.Image pUVar4 = default;
		pUVar1 = this.CloseBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.CloseBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar6 = new UnityEngine.Events.UnityAction(this._OnInit_b__24_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar6);
					pUVar3 = this.chatPrefab1;
					if (pUVar3 != null) {
						pUVar3.SetActive(false);
						pUVar3 = this.chatPrefab2;
						if (pUVar3 != null) {
							pUVar3.SetActive(false);
							pUVar3 = this.zhuanzhangPrefab;
							if (pUVar3 != null) {
								pUVar3.SetActive(false);
								this.curdialogIndex = 0;
								pUVar4 = this.bgImage;
								if (pUVar4 != null) {
									pUVar4.enabled = false;
									this.isCloseMusic = false;
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void HidePanel()
	{
	}

	internal void SetMainPlayerHead(Image head)
	{
	}

	public void ShowPanel(string _npcconfigname)
	{
	}

	public void ShowPanel(DialogConf _dialogConf, NPCConf _nPCConf)
	{
	}

	public void ShowPanel(DialogConf _dialogConf, NPCConf _nPCConf, UnityAction overaction)
	{
	}

	internal void ProcessShowPanel()
	{
	}

	internal IEnumerator DelaySet(GameObject dialogprefab)
	{
		return null;
	}

	internal void StartDialog(DialogConf conf, int index)
	{
	}

	internal void Update()
	{
	}

	internal (bool, bool, string) JudgeCondition(DialogPlayerSelect m)
	{
		return default;
	}

	internal void SetPlayerSelectFunction()
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	internal void AsyncZhuanZhang(DialogEventModel model)
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN PhoneChatPanel.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public PhoneChatPanel()
	{
	}

	internal void _003COnInit_003Eb__24_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__24_0()
	{
		// AUTOGEN PhoneChatPanel._OnInit_b__24_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.HidePanel();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
