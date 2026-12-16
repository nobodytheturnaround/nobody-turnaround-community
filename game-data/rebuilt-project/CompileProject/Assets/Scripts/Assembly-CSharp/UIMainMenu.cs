using UnityEngine;
using UnityEngine.UI;

public partial class UIMainMenu : MonoBehaviour
{
	[SerializeField]
	internal Button btnAIVsAI;

	[SerializeField]
	internal Button btnPlayerVsAI;

	[SerializeField]
	internal Button btnPlayerVSPlayer;

	[SerializeField]
	internal Button btnFreeTable;

	[SerializeField]
	internal Button btnControls;

	[SerializeField]
	internal GameObject pnlControls;

	[SerializeField]
	internal GameObject pnlSelectGameType;

	internal void Awake()
	{
		// AUTOGEN UIMainMenu.Awake
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnAIVsAI;
		if (pUVar1 != null) {
			pUVar2 = pUVar1.onClick;
			lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__7_0);
			if (pUVar2 != null) {
				pUVar2.AddListener(lVar4);
				pUVar1 = this.btnPlayerVsAI;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__7_1);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar4);
						pUVar1 = this.btnPlayerVSPlayer;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__7_2);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								pUVar1 = this.btnFreeTable;
								if (pUVar1 != null) {
									pUVar2 = pUVar1.onClick;
									lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__7_3);
									if (pUVar2 != null) {
										pUVar2.AddListener(lVar4);
										pUVar1 = this.btnControls;
										if (pUVar1 != null) {
											pUVar2 = pUVar1.onClick;
											lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__7_4);
											if (pUVar2 != null) {
												pUVar2.AddListener(lVar4);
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
		// END-AUTOGEN
	}

	internal void obf13_1()
	{
	}

	public UIMainMenu()
	{
	}

	internal void _003CAwake_003Eb__7_0()
	{
	}

	internal void _003CAwake_003Eb__7_1()
	{
	}

	internal void _003CAwake_003Eb__7_2()
	{
	}

	internal void _003CAwake_003Eb__7_3()
	{
	}

	internal void _003CAwake_003Eb__7_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Awake_b__7_0()
	{
	}

	internal void _Awake_b__7_1()
	{
	}

	internal void _Awake_b__7_2()
	{
	}

	internal void _Awake_b__7_3()
	{
	}

	internal void _Awake_b__7_4()
	{
		// AUTOGEN UIMainMenu._Awake_b__7_4
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.pnlControls;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
