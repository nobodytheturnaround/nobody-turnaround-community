using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class TriggerTips : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject TipsObj;

	public Text titletext;

	public Text text;

	public string content;

	public string titlecontent;

	public GameObject DisObj;

	public bool isNativeScale;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN TriggerTips.OnDisable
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

	public TriggerTips()
	{
	}
}
