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
	}

	public void LaterClick()
	{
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
