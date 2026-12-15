using UnityEngine;
using UnityEngine.UI;

public class ToggleButton : MonoBehaviour
{
	public Button on;

	public Button off;

	internal bool isOn;

	public bool IsOn
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN ToggleButton.set_IsOn
			this.isOn = value;
			this.UpdateButtons();
			return;
			// END-AUTOGEN
		}
	}

	public void Toggle()
	{
		// AUTOGEN ToggleButton.Toggle
		this.isOn = this.isOn == false;
		this.UpdateButtons();
		return;
		// END-AUTOGEN
	}

	public void UpdateButtons()
	{
		// AUTOGEN ToggleButton.UpdateButtons
		bool bVar1 = default;
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar2 = this.on;
		if (pUVar2 != null) {
			lVar4 = pUVar2.gameObject;
			bVar1 = Cv.B(this.isOn);
			if (lVar4 != null) {
				lVar4.SetActive(Cv.B(bVar1));
				pUVar2 = this.off;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					bVar1 = Cv.B(this.isOn);
					if (lVar4 != null) {
						lVar4.SetActive(Cv.B(bVar1 == false));
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public ToggleButton()
	{
	}
}
