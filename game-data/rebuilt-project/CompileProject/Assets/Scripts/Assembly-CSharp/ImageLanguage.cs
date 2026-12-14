using UnityEngine;
using UnityEngine.UI;

public class ImageLanguage : MonoBehaviour
{
	public Sprite ChineseSprite;

	public Sprite EnglishSprite;

	internal Image im;

	internal void Awake()
	{
		// AUTOGEN ImageLanguage.Awake
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Image>();
		this.im = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
	}

	public ImageLanguage()
	{
	}
}
