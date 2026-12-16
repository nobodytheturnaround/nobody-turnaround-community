using UnityEngine;
using UnityEngine.UI;

public partial class UIPnlGameType : MonoBehaviour
{
	[SerializeField]
	internal Button btnEightBall;

	[SerializeField]
	internal Button btnNineBall;

	[SerializeField]
	internal Button btnBack;

	[SerializeField]
	internal GameObject pnlMainMenu;

	internal void Awake()
	{
		// AUTOGEN UIPnlGameType.Awake
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnEightBall;
		if (pUVar1 != null) {
			pUVar2 = pUVar1.onClick;
			lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__4_0);
			if (pUVar2 != null) {
				pUVar2.AddListener(lVar4);
				pUVar1 = this.btnNineBall;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__4_1);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar4);
						pUVar1 = this.btnBack;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__4_2);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void obf13_1(string sceneName)
	{
	}

	public UIPnlGameType()
	{
	}

	internal void _003CAwake_003Eb__4_0()
	{
	}

	internal void _003CAwake_003Eb__4_1()
	{
	}

	internal void _003CAwake_003Eb__4_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Awake_b__4_0()
	{
	}

	internal void _Awake_b__4_1()
	{
	}

	internal void _Awake_b__4_2()
	{
		// AUTOGEN UIPnlGameType._Awake_b__4_2
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		lVar3 = this.gameObject;
		if (lVar3 != null) {
			lVar3.SetActive(false);
			pUVar1 = this.pnlMainMenu;
			if (pUVar1 != null) {
				pUVar1.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
