using UnityEngine.UI;

public class PauseDialog : YesNoDialog
{
	public Toggle music;

	public Toggle sound;

	protected override void Start()
	{
	}

	internal void MenuClick()
	{
	}

	internal void GotoMenu()
	{
		// AUTOGEN PauseDialog.GotoMenu
		this.SaveSetting();
		return;
		// END-AUTOGEN
	}

	internal void ContinueClick()
	{
		// AUTOGEN PauseDialog.ContinueClick
		this.SaveSetting();
		return;
		// END-AUTOGEN
	}

	public void SaveSetting()
	{
		// AUTOGEN PauseDialog.SaveSetting
		return;
		// END-AUTOGEN
	}

	public void OnToggleChanged()
	{
		// AUTOGEN PauseDialog.OnToggleChanged
		Sound __this_00 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		return;
		// END-AUTOGEN
	}

	public PauseDialog()
	{
	}
}
