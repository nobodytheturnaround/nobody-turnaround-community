using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class setStallTime : MonoBehaviour
{

	public Button reduceBtn;

	public Button addBtn;

	public Text hourText;

	public Button startBtn;

	public Text timeSellText;

	internal int _changehour;

	internal int ChangeHour
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void HidePanel()
	{
		// AUTOGEN setStallTime.HidePanel
		UnityEngine.GameObject obj = default;
		obj = this.gameObject;
		Extension.SetVisable(obj, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public void ShowPanel(UnityAction action)
	{
	}

	public setStallTime()
	{
	}
}
