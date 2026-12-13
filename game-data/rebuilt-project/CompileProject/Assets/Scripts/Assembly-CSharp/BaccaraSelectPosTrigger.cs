using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class BaccaraSelectPosTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public BaccaratPanel baccara;

	public GameObject TipsObj;

	public Text text;

	public string content;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN BaccaraSelectPosTrigger.OnDisable
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.TipsObj;
		cVar2 = Cv.B((pUVar1 == null));
		if (!cVar2) {
			pUVar1 = this.TipsObj;
			pUVar1.SetActive(false);
		}
		return;
		// END-AUTOGEN
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public BaccaraSelectPosTrigger()
	{
	}
}
