using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.UI;

public partial class Examination : MonoBehaviour
{


	public Text title;

	public Image icon;

	public Text desc;

	public Text progress;

	public Button startexaminationBtn;

	public Sprite DeliveryClerkSprite;

	public Sprite electricwelderSprite;

	public Sprite autoRepairmanSprite;

	public Sprite cookerSprite;

	internal MajorConfig config;

	public void Init()
	{
		// AUTOGEN Examination.Init
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.startexaminationBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.startexaminationBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._Init_b__9_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal ETTask Openexamination()
	{
		return null;
	}

	public void HidePanel()
	{
		// AUTOGEN Examination.HidePanel
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel()
	{
	}

	public Examination()
	{
	}

	internal void _003CInit_003Eb__9_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__9_0()
	{
	}

	// LAMBDAGEN-END

}
