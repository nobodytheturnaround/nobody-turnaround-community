using UnityEngine;

public class TButton : MyButton
{
	[HideInInspector]
	public bool isOn;

	public Sprite on;

	public Sprite off;

	public bool IsOn
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnButtonClick()
	{
		// AUTOGEN TButton.OnButtonClick
		this.OnButtonClick();
		this.IsOn = Cv.B(this.isOn == false);
		return;
		// END-AUTOGEN
	}

	public void UpdateButtons()
	{
	}

	public TButton()
	{
	}
}
