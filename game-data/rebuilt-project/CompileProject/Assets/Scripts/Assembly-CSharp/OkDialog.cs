using System;

public class OkDialog : Dialog
{
	public Action onOkClick;

	public virtual void OnOkClick()
	{
	}

	public OkDialog()
	{
	}
}
