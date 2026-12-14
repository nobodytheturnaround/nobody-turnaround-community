using UnityEngine;
using UnityEngine.UI;

public class RestaurantTextLanguageSpecial : MonoBehaviour
{
	public string EnglistTextStr;

	public float posX;

	internal Text text;

	internal void Awake()
	{
		// AUTOGEN RestaurantTextLanguageSpecial.Awake
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.text = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void OnEnable()
	{
	}

	public RestaurantTextLanguageSpecial()
	{
	}
}
