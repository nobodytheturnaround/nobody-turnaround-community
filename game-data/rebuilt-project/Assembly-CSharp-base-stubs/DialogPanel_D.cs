using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogPanel_D : BasePanel
{


	private DialogPanel_DViewCom viewCom;

	private UnityAction action;

	private DialogConf curConf;

	private DialogModel dialmodel;

	private bool isCloseMusic;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private (int, string) GetDialogQinmidu()
	{
		return default;
	}

	private void SetPLayerSelecctFunction()
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	public override void HidePanel()
	{
	}

	public DialogPanel_D()
	{
	}
}
