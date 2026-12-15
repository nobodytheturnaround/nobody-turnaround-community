using UnityEngine;
using UnityEngine.UI;

public class UIMatchOptions : MonoBehaviour
{
	[SerializeField]
	internal Text txtLoading;

	[SerializeField]
	internal Button btnOpenMatchOptions;

	[SerializeField]
	internal Button btnRestartGame;

	[SerializeField]
	internal Button btnBackToMainMenu;

	[SerializeField]
	internal Button btnBack;

	[SerializeField]
	internal Transform pnlMatchOptions;

	internal void Awake()
	{
	}

	internal void ShowLoadingMessage()
	{
		// AUTOGEN UIMatchOptions.ShowLoadingMessage
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar1 = this.btnBackToMainMenu;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pUVar1 = this.btnRestartGame;
				if (pUVar1 != null) {
					lVar4 = pUVar1.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						pUVar1 = this.btnBack;
						if (pUVar1 != null) {
							lVar4 = pUVar1.gameObject;
							if (lVar4 != null) {
								lVar4.SetActive(false);
								pUVar2 = this.txtLoading;
								if (pUVar2 != null) {
									lVar4 = pUVar2.gameObject;
									if (lVar4 != null) {
										lVar4.SetActive(true);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public UIMatchOptions()
	{
	}

	internal void _003CAwake_003Eb__6_0()
	{
	}

	internal void _003CAwake_003Eb__6_1()
	{
	}

	internal void _003CAwake_003Eb__6_2()
	{
	}

	internal void _003CAwake_003Eb__6_3()
	{
	}
}
