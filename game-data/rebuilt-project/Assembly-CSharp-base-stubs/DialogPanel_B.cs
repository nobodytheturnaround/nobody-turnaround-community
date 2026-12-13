using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class DialogPanel_B : BasePanel
{

	public Text MainTxt;

	public Transform Options;

	private DialogConf curConf;

	private PlayerTopUI topui;

	public bool isAllowQuit;

	private bool isShowTriggerUI;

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

	public DialogPanel_B()
	{
	}
}
