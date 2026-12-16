using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;

public partial class ButtonLanguage : MonoBehaviour, IPointerExitHandler, IEventSystemHandler, IPointerDownHandler
{
	public Sprite ChineseHighlightedSprite;

	public Sprite EnglishHighlightedSprite;

	public Sprite ChinesePressedSprite;

	public Sprite EnglishPressedSprite;

	public UnityEvent onClick;

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public void PointerUp()
	{
		// AUTOGEN ButtonLanguage.PointerUp
		int iVar1 = default;
		UnityEngine.UI.Image lVar3 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if (pFVar2 != null) {
			iVar1 = (int)(pFVar2.CurLanguage);
			if ((long)iVar1 == 1) {
				lVar3 = this.GetComponent<UnityEngine.UI.Image>();
				if (lVar3 != null) {
					lVar3.sprite = this.ChineseHighlightedSprite;
					return;
				}
			} else {
				if ((long)iVar1 != 2) {
					return;
				}
				lVar3 = this.GetComponent<UnityEngine.UI.Image>();
				if (lVar3 != null) {
					lVar3.sprite = this.EnglishHighlightedSprite;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public ButtonLanguage()
	{
	}

	internal void _003COnPointerDown_003Eb__4_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnPointerDown_b__4_0()
	{
		// AUTOGEN ButtonLanguage._OnPointerDown_b__4_0
		this.PointerUp();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
