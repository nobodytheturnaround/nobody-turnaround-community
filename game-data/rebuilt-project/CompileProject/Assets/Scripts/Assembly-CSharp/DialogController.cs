using System;
using System.Collections.Generic;
using UnityEngine;

public class DialogController : MonoBehaviour
{
	public static DialogController instance;

	[HideInInspector]
	public Dialog current;

	[HideInInspector]
	public Dialog[] baseDialogs;

	public Action onDialogsOpened;

	public Action onDialogsClosed;

	public Stack<Dialog> dialogs;

	public void Awake()
	{
		// AUTOGEN DialogController.Awake
		DialogController.instance = this;
		return;
		// END-AUTOGEN
	}

	public void ShowDialog(int type)
	{
	}

	public void ShowDialog(DialogType type, DialogShow option = DialogShow.REPLACE_CURRENT)
	{
	}

	public void ShowYesNoDialog(string title, string content, Action onYesListener, Action onNoListenter, DialogShow option = DialogShow.REPLACE_CURRENT)
	{
	}

	public void ShowOkDialog(string title, string content, Action onOkListener, DialogShow option = DialogShow.REPLACE_CURRENT)
	{
	}

	public void ShowDialog(Dialog dialog, DialogShow option = DialogShow.REPLACE_CURRENT)
	{
	}

	public Dialog GetDialog(DialogType type)
	{
		return null;
	}

	public void CloseCurrentDialog()
	{
		// AUTOGEN DialogController.CloseCurrentDialog
		bool cVar2 = default;
		Dialog pDVar1 = default;
		pDVar1 = this.current;
		cVar2 = Cv.B((pDVar1 != null));
		if (cVar2) {
			pDVar1 = this.current;
			pDVar1.Close();
		}
		return;
		// END-AUTOGEN
	}

	public void CloseDialog(DialogType type)
	{
		// AUTOGEN DialogController.CloseDialog
		bool cVar2 = default;
		Dialog pDVar1 = default;
		pDVar1 = this.current;
		cVar2 = Cv.B((pDVar1 == null));
		if (!cVar2) {
			pDVar1 = this.current;
			if (pDVar1.dialogType == type) {
				pDVar1.Close();
			}
		}
		return;
		// END-AUTOGEN
	}

	public bool IsDialogShowing()
	{
		return default;
	}

	public bool IsDialogShowing(DialogType type)
	{
		return default;
	}

	internal void obf17_1(Dialog dialog)
	{
	}

	internal void OnOneDialogClosed(Dialog dialog)
	{
	}

	public DialogController()
	{
	}
}
