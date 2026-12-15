using UnityEngine;
using UnityEngine.UI;

public class PromoteDialog : Dialog
{
	public Image feature;

	public Text promoteMessage;

	[HideInInspector]
	public Promote promote;

	protected override void Start()
	{
	}

	public void OnInstallClick()
	{
		// AUTOGEN PromoteDialog.OnInstallClick
		PromoteController __this_00 = default;
		Sound __this_01 = default;
		Promote pPVar1 = default;
		if (this.promote != null) {
			__this_00 = PromoteController.instance;
			pPVar1 = this.promote;
			if ((pPVar1 != null) && (__this_00 != null)) {
				__this_00.OnInstallClick(pPVar1.package);
				__this_01 = Sound.instance;
				if (__this_01 != null) {
					__this_01.PlayButton(default);
					this.Close();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void LaterClick()
	{
		// AUTOGEN PromoteDialog.LaterClick
		Sound __this_00 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		this.Close();
		return;
		// END-AUTOGEN
	}

	internal void HideText()
	{
		// AUTOGEN PromoteDialog.HideText
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.promoteMessage;
		if (pUVar1 != null) {
			lVar3 = pUVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
						((UnityEngine.GameObject)lVar3).SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void LoadPictureComplete(Texture2D texture)
	{
	}

	public PromoteDialog()
	{
	}
}
