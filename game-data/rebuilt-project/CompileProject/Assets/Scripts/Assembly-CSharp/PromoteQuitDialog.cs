using UnityEngine;
using UnityEngine.UI;

public class PromoteQuitDialog : YesNoDialog
{
	public Image feature;

	public Text promoteMessage;

	public Transform installBtn;

	[HideInInspector]
	public Promote promote;

	protected override void Start()
	{
	}

	internal void HideText()
	{
	}

	internal void Quit()
	{
	}

	public void OnInstallClick()
	{
		// AUTOGEN PromoteQuitDialog.OnInstallClick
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

	internal void LoadPictureComplete(Texture2D texture)
	{
	}

	public PromoteQuitDialog()
	{
	}
}
