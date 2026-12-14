using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogPanel_D : BasePanel
{


	internal DialogPanel_DViewCom viewCom;

	internal UnityAction action;

	internal DialogConf curConf;

	internal DialogModel dialmodel;

	internal bool isCloseMusic;

	public override void OnInit()
	{
		// AUTOGEN DialogPanel_D.OnInit
		DialogPanel_DViewCom pDVar1 = default;
		this.OnInit();
		pDVar1 = this.GetComponent<DialogPanel_DViewCom>();
		this.viewCom = pDVar1;
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal (int, string) GetDialogQinmidu()
	{
		return default;
	}

	internal void SetPLayerSelecctFunction()
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	public override void HidePanel()
	{
	}

	public DialogPanel_D()
	{
	}
}
