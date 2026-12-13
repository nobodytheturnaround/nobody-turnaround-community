using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class ChatPanel : BasePanel
{


	public DialogConf Dialog;

	public Transform selectParent;

	public RectTransform content;

	public GameObject chatPrefab1;

	public GameObject chatPrefab2;

	public Transform Content;

	public Transform dibuTransform;

	public ScrollRect rect;

	internal DialogModel curmodel;

	internal DialogConf curConf;

	internal int curdialogIndex;

	internal List<GameObject> curdialoglist;

	internal bool isExit;

	public DialogConf NextConf;

	public NPCConf NextNPCConf;

	internal bool isClick;

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN ChatPanel.OnInit
		UnityEngine.GameObject pUVar1 = default;
		this.OnInit();
		pUVar1 = this.chatPrefab1;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.chatPrefab2;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				this.curdialogIndex = 0;
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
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

	internal void SetPlayerSelectFunction()
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	public ChatPanel()
	{
	}

	internal void _003CShowPanel_003Eb__20_0()
	{
	}
}
