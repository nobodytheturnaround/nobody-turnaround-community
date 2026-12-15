using UnityEngine;
using UnityEngine.UI;

public class TextLanguage : MonoBehaviour
{
	public bool isTranslate;

	public int EnglistFontSize;

	internal string originalStr;

	internal Text text;

	internal void Awake()
	{
		// AUTOGEN TextLanguage.Awake
		string pSVar2 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.text = pUVar1;
		pSVar2 = pUVar1.text;
		this.originalStr = pSVar2;
		return;
		// END-AUTOGEN
	}

	public void OnEnable()
	{
	}

	public TextLanguage()
	{
	}
}
