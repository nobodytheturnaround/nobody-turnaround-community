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
			// AUTOGEN TButton.set_IsOn
			UnityEngine.UI.Image lVar1 = default;
			UnityEngine.Sprite pUVar2 = default;
			this.isOn = value;
			lVar1 = this.GetComponent<UnityEngine.UI.Image>();
			if (this.isOn == false) {
				pUVar2 = this.off;
			} else {
				pUVar2 = this.on;
			}
			lVar1.sprite = pUVar2;
			return;
			// END-AUTOGEN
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
		// AUTOGEN TButton.UpdateButtons
		UnityEngine.UI.Image lVar1 = default;
		UnityEngine.Sprite pUVar2 = default;
		lVar1 = this.GetComponent<UnityEngine.UI.Image>();
		if (this.isOn == false) {
			pUVar2 = this.off;
		} else {
			pUVar2 = this.on;
		}
		lVar1.sprite = pUVar2;
		return;
		// END-AUTOGEN
	}

	public TButton()
	{
	}
}
