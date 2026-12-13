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

	private DialogConf curConf;

	private PlayerTopUI topui;

	public bool isAllowQuit;

	private int RelationshipsID;

	private bool isShowTriggerUI;

	private NPCConf _npcConf;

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

	private void SetPlayerSelectFunction(DialogConf conf, int index)
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public DialogPanel_C()
	{
	}

	private void _003CShowPanel_003Eb__12_0(Sprite o)
	{
	}
}
