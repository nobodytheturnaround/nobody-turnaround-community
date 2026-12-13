using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PhoneChatPanel : MonoBehaviour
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
}
