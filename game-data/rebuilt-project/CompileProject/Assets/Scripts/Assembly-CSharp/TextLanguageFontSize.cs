using UnityEngine;
using UnityEngine.UI;

public class TextLanguageFontSize : MonoBehaviour
{
	public int EnglistFontSize;

	internal Text text;

	internal void Awake()
	{
		// AUTOGEN TextLanguageFontSize.Awake
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.text = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void OnEnable()
	{
	}

	public TextLanguageFontSize()
	{
	}
}
