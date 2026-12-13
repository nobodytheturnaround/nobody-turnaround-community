using System;

public class YesNoDialog : Dialog
{
	public Action onYesClick;

	public Action onNoClick;

	public virtual void OnYesClick()
	{
	}

	public virtual void OnNoClick()
	{
	}

	public YesNoDialog()
	{
	}
}
