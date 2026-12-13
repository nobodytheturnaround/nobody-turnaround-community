using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogPanel_C : BasePanel
{



	public Text MainTxt;

	public Transform Options;

	public Image iconimage;

	internal DialogConf curConf;

	internal PlayerTopUI topui;

	public bool isAllowQuit;

	internal int RelationshipsID;

	internal bool isShowTriggerUI;

	internal NPCConf _npcConf;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void SetPlayerSelectFunction(DialogConf conf, int index)
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public DialogPanel_C()
	{
	}

	internal void _003CShowPanel_003Eb__12_0(Sprite o)
	{
	}
}
