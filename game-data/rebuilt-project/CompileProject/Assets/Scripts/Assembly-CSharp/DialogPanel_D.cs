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
		// AUTOGEN DialogPanel_D.HidePanel
		FrameWork.GameManager pFVar1 = default;
		FrameWork.AudioManager pFVar2 = default;
		UnityEngine.AudioSource pUVar3 = default;
		this.HidePanel();
		if (this.isCloseMusic != false) {
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_AudioManager, pFVar2 == null))) {
				throw new System.NullReferenceException();
			}
			pFVar2.CtrlToEnvir = Cv.B(true);
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_AudioManager, pFVar2 != null))) && (Comma.Seq(pUVar3 = pFVar2.npccontentSource, pUVar3 != null))) {
			pUVar3.Stop();
			this.isCloseMusic = false;
			return;
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public DialogPanel_D()
	{
	}
}
