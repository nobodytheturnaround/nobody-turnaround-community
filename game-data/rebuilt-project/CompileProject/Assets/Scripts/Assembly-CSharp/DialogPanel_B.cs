using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class DialogPanel_B : BasePanel
{

	public Text MainTxt;

	public Transform Options;

	internal DialogConf curConf;

	internal PlayerTopUI topui;

	public bool isAllowQuit;

	internal bool isShowTriggerUI;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN DialogPanel_B.HidePanel
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		PlayerTopUI pPVar2 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Back");
			this.UpdateCameraFieldOfView(0x28);
			pPVar2 = this.topui;
			if (pPVar2 != null) {
				lVar4 = pPVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					return;
				}
			}
		}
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

	public DialogPanel_B()
	{
	}
}
