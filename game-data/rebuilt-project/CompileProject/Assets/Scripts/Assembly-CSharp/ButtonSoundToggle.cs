
public class ButtonSoundToggle : TButton
{
	protected override void Start()
	{
		// AUTOGEN ButtonSoundToggle.Start
		this.Start();
		this.IsOn = Cv.B(true);
		return;
		// END-AUTOGEN
	}

	public override void OnButtonClick()
	{
		// AUTOGEN ButtonSoundToggle.OnButtonClick
		Sound __this_00 = default;
		this.OnButtonClick();
		this.IsOn = Cv.B(this.isOn == false);
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		return;
		// END-AUTOGEN
	}

	public ButtonSoundToggle()
	{
	}
}
