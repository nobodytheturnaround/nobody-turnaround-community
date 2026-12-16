using UnityEngine;
using UnityEngine.UI;

public partial class UIMatchOptions : MonoBehaviour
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
		// AUTOGEN UIMatchOptions.Awake
		object lVar6 = default;
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pUVar1 = this.txtLoading;
		if (pUVar1 != null) {
			lVar6 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
				((UnityEngine.GameObject)lVar6).SetActive(false);
				pUVar2 = this.btnOpenMatchOptions;
				if (pUVar2 != null) {
					pUVar3 = pUVar2.onClick;
					lVar6 = new UnityEngine.Events.UnityAction(this._Awake_b__6_0);
					if (pUVar3 != null) {
						pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar6));
						pUVar2 = this.btnBack;
						if (pUVar2 != null) {
							pUVar3 = pUVar2.onClick;
							lVar6 = new UnityEngine.Events.UnityAction(this._Awake_b__6_1);
							if (pUVar3 != null) {
								pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar6));
								pUVar2 = this.btnBack;
								if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
									pUVar3.Invoke();
									pUVar2 = this.btnRestartGame;
									if (pUVar2 != null) {
										pUVar3 = pUVar2.onClick;
										lVar6 = new UnityEngine.Events.UnityAction(this._Awake_b__6_2);
										if (pUVar3 != null) {
											pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar6));
											pUVar2 = this.btnBackToMainMenu;
											if (pUVar2 != null) {
												pUVar3 = pUVar2.onClick;
												lVar6 = new UnityEngine.Events.UnityAction(this._Awake_b__6_3);
												if (pUVar3 != null) {
													pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar6));
													return;
												}
											}
										}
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

	// LAMBDAGEN-BEGIN
	internal void _Awake_b__6_0()
	{
		// AUTOGEN UIMatchOptions._Awake_b__6_0
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.pnlMatchOptions;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(true);
				pUVar2 = this.btnOpenMatchOptions;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _Awake_b__6_1()
	{
		// AUTOGEN UIMatchOptions._Awake_b__6_1
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.pnlMatchOptions;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pUVar2 = this.btnOpenMatchOptions;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _Awake_b__6_2()
	{
	}

	internal void _Awake_b__6_3()
	{
	}

	// LAMBDAGEN-END

}
