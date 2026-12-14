using UnityEngine;
using UnityEngine.UI;

public class CustomTextLanguage : MonoBehaviour
{
	public string originalStr;

	internal Text text;

	internal void Awake()
	{
		// AUTOGEN CustomTextLanguage.Awake
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.text = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
	}

	public CustomTextLanguage()
	{
	}
}
