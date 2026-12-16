using UnityEngine;

public partial class MenuTools : MonoBehaviour
{
	public GameObject englishObj;

	public GameObject chineseObj;

	public float delayTime;

	public GameObject TopC;

	public GameObject TopE;

	public GameObject ImageC;

	public GameObject ImageE;

	internal void OnEnable()
	{
	}

	public MenuTools()
	{
	}

	internal void _003COnEnable_003Eb__7_0()
	{
	}

	internal void _003COnEnable_003Eb__7_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnEnable_b__7_0()
	{
		// AUTOGEN MenuTools._OnEnable_b__7_0
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.chineseObj;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void _OnEnable_b__7_1()
	{
		// AUTOGEN MenuTools._OnEnable_b__7_1
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.englishObj;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
