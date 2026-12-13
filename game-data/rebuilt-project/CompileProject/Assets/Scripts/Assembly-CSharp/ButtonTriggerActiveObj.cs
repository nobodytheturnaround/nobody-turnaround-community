using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonTriggerActiveObj : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject activeObj;

	internal void OnEnable()
	{
	}

	internal void OnDisable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
		// AUTOGEN ButtonTriggerActiveObj.OnPointerEnter
		Extension.SetVisable(this.activeObj, Cv.B(true));
		return;
		// END-AUTOGEN
	}

	public void OnPointerExit(PointerEventData eventData)
	{
		// AUTOGEN ButtonTriggerActiveObj.OnPointerExit
		Extension.SetVisable(this.activeObj, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public ButtonTriggerActiveObj()
	{
	}
}
