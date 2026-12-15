using UnityEngine;
using UnityEngine.UI;

public class MyButton : MonoBehaviour
{
	protected Button button;

	protected virtual void Start()
	{
	}

	public virtual void OnButtonClick()
	{
		// AUTOGEN MyButton.OnButtonClick
		Sound __this_00 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		return;
		// END-AUTOGEN
	}

	public MyButton()
	{
	}
}
