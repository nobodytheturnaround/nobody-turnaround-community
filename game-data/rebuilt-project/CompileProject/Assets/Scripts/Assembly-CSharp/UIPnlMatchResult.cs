using UnityEngine;
using UnityEngine.UI;

public class UIPnlMatchResult : MonoBehaviour
{
	[SerializeField]
	internal Text txtResult;

	public void Activate(string message)
	{
		// AUTOGEN UIPnlMatchResult.Activate
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.txtResult;
		if (pUVar1 != null) {
			pUVar1.text = message;
			lVar3 = this.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public UIPnlMatchResult()
	{
	}
}
