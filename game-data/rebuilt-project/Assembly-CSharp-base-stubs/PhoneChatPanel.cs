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

	private DialogModel curmodel;

	public DialogConf curConf;

	private int curdialogIndex;

	private List<GameObject> curdialoglist;

	private Stack<DialogPanel.DialogInfo> dialogInfoqueue;

	private bool isExit;

	private bool isClick;

	public bool isAllowQuit;

	public Text chatTitle;

	public Button CloseBtn;

	public loanPanel mloanPanel;

	private NPCConf npcConfig;

	public Image bgImage;

	private bool isCloseMusic;

	private bool isMainLineTriggerChatOver;

	private UnityAction overActio;

	private float temptime;

	public void OnWillShowPanel()
	{
	}

	public void OnInit()
	{
	}

	public void HidePanel()
	{
	}

	private void SetMainPlayerHead(Image head)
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

	private void ProcessShowPanel()
	{
	}

	private IEnumerator DelaySet(GameObject dialogprefab)
	{
		return null;
	}

	private void StartDialog(DialogConf conf, int index)
	{
	}

	private void Update()
	{
	}

	private (bool, bool, string) JudgeCondition(DialogPlayerSelect m)
	{
		return default;
	}

	private void SetPlayerSelectFunction()
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	private void AsyncZhuanZhang(DialogEventModel model)
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
	}

	public PhoneChatPanel()
	{
	}

	private void _003COnInit_003Eb__24_0()
	{
	}
}
