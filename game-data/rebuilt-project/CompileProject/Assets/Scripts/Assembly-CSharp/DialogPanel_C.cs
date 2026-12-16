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
		// AUTOGEN DialogPanel_C.HidePanel
		FrameWork.AudioManager __this_00 = default;
		bool cVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		PlayerTopUI pPVar2 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 == null) || (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 == null))) {
			throw new System.NullReferenceException();
		}
		__this_00.PlaySound("UI_Back");
		this.UpdateCameraFieldOfView(0x28);
		pPVar2 = this.topui;
		cVar3 = Cv.B((pPVar2 != null));
		if (cVar3) {
			pPVar2 = this.topui;
			if (pPVar2 == null) {
				throw new System.NullReferenceException();
			}
			pPVar2.ReShow();
		}
		return;
		// END-AUTOGEN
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
