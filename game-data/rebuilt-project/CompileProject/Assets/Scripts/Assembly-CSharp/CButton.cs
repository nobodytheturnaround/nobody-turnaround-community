using UnityEngine;
using UnityEngine.UI;

public class CButton : MonoBehaviour
{
	public Image[] images;

	public Sprite[] activeSprites;

	public Sprite[] inactiveSprites;

	public Color activeTextColor;

	public Color inActiveTextColor;

	public Button button;

	public GameObject buttonText;

	internal bool isActive;

	public bool IsActive()
	{
		return default;
	}

	public void SetText(string text)
	{
		// AUTOGEN CButton.SetText
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.buttonText;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			CExtension.SetText(this.buttonText, text);
		}
		return;
		// END-AUTOGEN
	}

	public void SetActiveSprite(bool isActive)
	{
	}

	public CButton()
	{
	}
}
