using UnityEngine;
using UnityEngine.UI;

public partial class UIControls : MonoBehaviour
{
	[SerializeField]
	internal Button btnBack;

	internal void Awake()
	{
		// AUTOGEN UIControls.Awake
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btnBack;
		if (pUVar1 != null) {
			pUVar2 = pUVar1.onClick;
			lVar4 = new UnityEngine.Events.UnityAction(this._Awake_b__1_0);
			if (pUVar2 != null) {
				pUVar2.AddListener(lVar4);
				return;
			}
		}
		// END-AUTOGEN
	}

	public UIControls()
	{
	}

	internal void _003CAwake_003Eb__1_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Awake_b__1_0()
	{
	}

	// LAMBDAGEN-END

}
