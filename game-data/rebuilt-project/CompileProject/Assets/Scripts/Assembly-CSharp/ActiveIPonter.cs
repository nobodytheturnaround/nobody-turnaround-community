using UnityEngine;
using UnityEngine.EventSystems;

public class ActiveIPonter : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject activego;

	public void OnPointerEnter(PointerEventData eventData)
	{
		// AUTOGEN ActiveIPonter.OnPointerEnter
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.activego;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			pUVar1 = this.activego;
			pUVar1.SetActive(true);
		}
		return;
		// END-AUTOGEN
	}

	public void OnPointerExit(PointerEventData eventData)
	{
		// AUTOGEN ActiveIPonter.OnPointerExit
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.activego;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			pUVar1 = this.activego;
			pUVar1.SetActive(false);
		}
		return;
		// END-AUTOGEN
	}

	public ActiveIPonter()
	{
	}
}
