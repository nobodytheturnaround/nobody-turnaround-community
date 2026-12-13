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

	private DialogModel curmodel;

	private DialogConf curConf;

	private int curdialogIndex;

	private List<GameObject> curdialoglist;

	private bool isExit;

	public DialogConf NextConf;

	public NPCConf NextNPCConf;

	private bool isClick;

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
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

	private void SetPlayerSelectFunction()
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	public ChatPanel()
	{
	}

	private void _003CShowPanel_003Eb__20_0()
	{
	}
}
