using UnityEngine;
using UnityEngine.UI;

public partial class FMUIButton : MonoBehaviour
{
	public AudioClip Clip;

	public string AudioName;

	public Transform HighlightedBtnTrans;

	public Transform PressedBtnTrans;

	public Button HighlightedBtn;

	public void Init()
	{
	}

	internal void OnClickBtn()
	{
	}

	public FMUIButton()
	{
	}

	internal void _003COnClickBtn_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnClickBtn_b__6_0()
	{
		// AUTOGEN FMUIButton._OnClickBtn_b__6_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.HighlightedBtnTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pUVar1 = this.PressedBtnTrans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
